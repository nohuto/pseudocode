/*
 * XREFs of SHGetDriveMedia @ 0x1802D7C20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AB7BC @ 0x1800AB7BC (sub_1800AB7BC.c)
 *     sub_1800ABDEC @ 0x1800ABDEC (sub_1800ABDEC.c)
 *     sub_1800ABE14 @ 0x1800ABE14 (sub_1800ABE14.c)
 *     sub_1800FEBB0 @ 0x1800FEBB0 (sub_1800FEBB0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall SHGetDriveMedia(PCWSTR pszDrive, DWORD *pdwMediaContent)
{
  HRESULT v2; // ebx
  HRESULT v4; // edi
  volatile signed __int32 *v5; // rbp
  volatile signed __int32 *v6; // r14
  DWORD v7; // eax
  volatile signed __int32 *v9; // [rsp+40h] [rbp+8h] BYREF
  volatile signed __int32 *v10; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  v4 = -2147024809;
  if ( pszDrive )
  {
    if ( pdwMediaContent )
    {
      *pdwMediaContent = 0;
      if ( (int)sub_1800ABE14(pszDrive, 1u, &v9) >= 0 )
      {
        v5 = v9;
        if ( (int)sub_1800FEBB0(v9, &v10) >= 0 )
        {
          v6 = v10;
          v4 = 0;
          if ( sub_1800ABDEC((__int64)v10) )
            v7 = (*(__int64 (**)(void))(*(_QWORD *)v6 + 248LL))();
          else
            v7 = 0;
          *pdwMediaContent = v7;
          sub_1800AB7BC((__int64)v6);
        }
        sub_1800AB7BC((__int64)v5);
      }
    }
  }
  if ( v4 < 0 )
    return v4;
  return v2;
}

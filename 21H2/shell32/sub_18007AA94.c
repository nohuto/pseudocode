/*
 * XREFs of sub_18007AA94 @ 0x18007AA94
 * Callers:
 *     sub_18007A100 @ 0x18007A100 (sub_18007A100.c)
 *     sub_18010D180 @ 0x18010D180 (sub_18010D180.c)
 *     sub_1805810D0 @ 0x1805810D0 (sub_1805810D0.c)
 * Callees:
 *     sub_180079470 @ 0x180079470 (sub_180079470.c)
 *     sub_180079588 @ 0x180079588 (sub_180079588.c)
 *     sub_180079DB0 @ 0x180079DB0 (sub_180079DB0.c)
 *     sub_18007A384 @ 0x18007A384 (sub_18007A384.c)
 *     sub_18007A420 @ 0x18007A420 (sub_18007A420.c)
 *     sub_18007A6E8 @ 0x18007A6E8 (sub_18007A6E8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180587518 @ 0x180587518 (sub_180587518.c)
 */

__int64 __fastcall sub_18007AA94(__int64 a1)
{
  int v1; // ebx
  IPropertyBag *v4; // rcx
  BOOL *v5; // r15
  BOOL *v6; // r12
  __int64 v7; // r14
  int v8; // esi
  LONG *v9; // rax
  unsigned int v10; // eax
  INT v11; // [rsp+30h] [rbp-10h] BYREF
  __int64 v12; // [rsp+38h] [rbp-8h] BYREF
  BOOL value; // [rsp+80h] [rbp+40h] BYREF
  BOOL v14; // [rsp+88h] [rbp+48h] BYREF
  BOOL v15; // [rsp+90h] [rbp+50h] BYREF
  LONG v16; // [rsp+98h] [rbp+58h] BYREF

  v1 = 0;
  if ( *(_DWORD *)(a1 + 292) != 1 )
  {
    if ( *(_DWORD *)(a1 + 284) )
    {
      v4 = *(IPropertyBag **)(a1 + 240);
      if ( v4 )
      {
        value = 0;
        if ( PSPropertyBag_ReadBOOL(v4, (LPCWSTR)(a1 + 1896), &value) >= 0 )
        {
          if ( value )
          {
            LODWORD(v5) = 0;
            LODWORD(v6) = 0;
            v7 = 0LL;
            v1 = sub_18007A6E8(a1, &v11);
            if ( v1 >= 0 )
            {
              v8 = sub_18007A384(a1, &v14);
              if ( v8 >= 0 )
              {
                v5 = &v14;
                v8 = sub_18007A420(a1, &v15);
                if ( v8 >= 0 )
                {
                  v6 = &v15;
                  v8 = sub_180079DB0(a1, &v16);
                  v9 = &v16;
                  if ( v8 < 0 )
                    v9 = 0LL;
                  v7 = (__int64)v9;
                }
              }
              v10 = sub_180079588((DirectUI::Element *)a1);
              v1 = sub_180079470((IUnknown **)a1, v10, 1, &v12);
              if ( v1 >= 0 )
              {
                v1 = sub_180587518(v12, (unsigned int)&v11, (_DWORD)v5, (_DWORD)v6, v7);
                if ( v1 >= 0 && v8 >= 0 )
                  *(_DWORD *)(a1 + 284) = 0;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
                if ( v1 >= 0 && v8 < 0 )
                  return (unsigned int)v8;
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v1;
}

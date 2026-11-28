/*
 * XREFs of sub_18001F080 @ 0x18001F080
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180283F60 @ 0x180283F60 (sub_180283F60.c)
 *     sub_180284438 @ 0x180284438 (sub_180284438.c)
 */

__int64 __fastcall sub_18001F080(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  unsigned int v4; // ebx
  int v10; // ecx
  __int64 v11; // rcx
  int v12; // eax
  _BYTE v13[8]; // [rsp+30h] [rbp-38h] BYREF

  v4 = 0;
  *a4 = 1;
  if ( !a2 )
    return v4;
  if ( (*(unsigned int (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)a2 + 48LL))(a2, 1LL, 32LL, v13) )
    return v4;
  v4 = -2147483638;
  if ( !a3 )
    return v4;
  v10 = *(_DWORD *)(a1 + 12);
  v4 = -2147418113;
  if ( v10 )
  {
    v11 = (unsigned int)(v10 - 1);
    if ( (_DWORD)v11 )
    {
      if ( (_DWORD)v11 != 1 )
        return v4;
      goto LABEL_13;
    }
    v4 = sub_180284438(a1 - 16, a2);
    if ( v4 )
      return v4;
LABEL_10:
    *(_BYTE *)(a1 + 16) = 1;
LABEL_15:
    *a4 = 0;
    return v4;
  }
  v12 = sub_180284438(a1 - 16, a2);
  v4 = v12;
  if ( !v12 )
    goto LABEL_10;
  if ( v12 < 0 )
    return v4;
LABEL_13:
  v4 = sub_180283F60(v11, a2);
  if ( !v4 )
  {
    *(_BYTE *)(a1 + 16) = 0;
    goto LABEL_15;
  }
  return v4;
}

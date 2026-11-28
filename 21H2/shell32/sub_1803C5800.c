/*
 * XREFs of sub_1803C5800 @ 0x1803C5800
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803C61B8 @ 0x1803C61B8 (sub_1803C61B8.c)
 */

__int64 __fastcall sub_1803C5800(__int64 a1, unsigned int a2, __int64 a3, _DWORD *a4)
{
  unsigned int v9; // ecx
  __int64 v10; // r10
  int v11; // eax
  int v12; // [rsp+30h] [rbp-38h] BYREF

  if ( a4 )
    *a4 = 0;
  if ( (*(_BYTE *)(a1 + 24) & 0x40) == 0 )
    return 1LL;
  v9 = 0;
  if ( !*(_QWORD *)(a1 + 32) )
    goto LABEL_10;
  do
  {
    v10 = *(_QWORD *)(a1 + 32);
    if ( !v10 )
      break;
    v12 = 0;
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, int *))(*(_QWORD *)v10 + 24LL))(v10, a2, a3, &v12);
    v9 = v11;
    if ( v11 != 1 && v11 != -2147024894 && v11 != -2147024891 )
    {
      if ( v11 >= 0 )
      {
        if ( a4 )
          *a4 = v12;
      }
      return v9;
    }
LABEL_10:
    v9 = sub_1803C61B8(a1);
  }
  while ( !v9 );
  return v9;
}

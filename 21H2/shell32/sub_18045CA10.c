/*
 * XREFs of sub_18045CA10 @ 0x18045CA10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804C8190 @ 0x1804C8190 (sub_1804C8190.c)
 */

__int64 __fastcall sub_18045CA10(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, unsigned int a5, LPVOID *a6)
{
  LPVOID v9; // rax
  __int64 v10; // rcx
  int v11; // edi

  v9 = sub_180114470(0x660uLL);
  if ( v9 )
    v10 = sub_1804C8190(v9);
  else
    v10 = 0LL;
  *a6 = (LPVOID)v10;
  if ( v10 )
  {
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, __int64))(*(_QWORD *)v10 + 32LL))(
            v10,
            a3,
            a2,
            a5,
            a4);
    if ( v11 < 0 )
    {
      sub_18011498C(*a6);
      *a6 = 0LL;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}

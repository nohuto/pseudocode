/*
 * XREFs of sub_18045C960 @ 0x18045C960
 * Callers:
 *     <none>
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804C8190 @ 0x1804C8190 (sub_1804C8190.c)
 */

__int64 __fastcall sub_18045C960(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, LPVOID *a5)
{
  LPVOID v8; // rax
  __int64 v9; // rcx
  int v10; // edi

  v8 = sub_180114470(0x660uLL);
  if ( v8 )
    v9 = sub_1804C8190(v8);
  else
    v9 = 0LL;
  *a5 = (LPVOID)v9;
  if ( v9 )
  {
    v10 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)v9 + 40LL))(v9, a2, a4, a3);
    if ( v10 < 0 )
    {
      sub_18011498C(*a5);
      *a5 = 0LL;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}

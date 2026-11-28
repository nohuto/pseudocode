/*
 * XREFs of sub_18001F7AC @ 0x18001F7AC
 * Callers:
 *     sub_180025D84 @ 0x180025D84 (sub_180025D84.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180015A98 @ 0x180015A98 (sub_180015A98.c)
 *     sub_180109600 @ 0x180109600 (sub_180109600.c)
 *     sub_18010F894 @ 0x18010F894 (sub_18010F894.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18001F7AC(__int64 a1, __int64 a2, __int64 a3, __int64 a4, LPVOID *a5)
{
  int v9; // ebx
  __int64 v11; // r8
  LPVOID pv; // [rsp+30h] [rbp-68h] BYREF
  __int64 v13; // [rsp+38h] [rbp-60h] BYREF
  WCHAR Buffer[12]; // [rsp+40h] [rbp-58h] BYREF

  *a5 = 0LL;
  v13 = 0LL;
  v9 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))a2)(a2, &unk_180619028, &v13);
  if ( v9 >= 0 && (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v13 + 192LL))(v13, a3, a5) >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)a2 + 176LL))(a2, a3, 0LL, &pv);
    if ( v9 < 0 )
      goto LABEL_12;
    if ( (int)sub_180015A98(*(_QWORD *)(a1 + 344)) > 0 )
    {
      LoadStringW(hInstance, 0x1076u, Buffer, 10);
      v11 = -1LL;
      do
        ++v11;
      while ( Buffer[v11] );
      v9 = sub_18010F894(a4, Buffer);
    }
    if ( v9 >= 0 )
      v9 = sub_180109600(a4, pv);
    CoTaskMemFree(pv);
    if ( v9 < 0 )
    {
LABEL_12:
      CoTaskMemFree(*a5);
      *a5 = 0LL;
    }
  }
  sub_1800056F0(&v13);
  return (unsigned int)v9;
}

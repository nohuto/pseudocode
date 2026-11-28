/*
 * XREFs of sub_180024DD8 @ 0x180024DD8
 * Callers:
 *     sub_18002533C @ 0x18002533C (sub_18002533C.c)
 *     sub_18043FE50 @ 0x18043FE50 (sub_18043FE50.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180025A7C @ 0x180025A7C (sub_180025A7C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180024DD8(int a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *), __int16 **a3)
{
  int v5; // edi
  __int16 *v7; // rax
  __int16 v8; // cx
  _WORD *v9; // rcx
  _BYTE v10[8]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+38h] [rbp-30h] BYREF

  *a3 = 0LL;
  v11 = 0LL;
  v5 = (**a2)(a2, &unk_18061D220, &v11);
  if ( v5 >= 0
    && (int)sub_180025A7C(a1, v11, (unsigned int)L"System.RelatedProperty.Tooltip", (_DWORD)a3, (__int64)v10) >= 0
    && (v10[0] & 1) != 0 )
  {
    v7 = *a3;
    v8 = **a3;
    if ( v8 )
    {
      do
      {
        if ( v8 == 59 )
        {
          v9 = v7 + 1;
          if ( v7[1] == 32 )
          {
            *v7++ = 32;
            *v9 = 10;
          }
          else
          {
            *v7 = 10;
          }
        }
        v8 = *++v7;
      }
      while ( *v7 );
    }
  }
  sub_1800056F0(&v11);
  return (unsigned int)v5;
}

/*
 * XREFs of _Stream_WriteStringW@8 @ 0x69978D4E
 * Callers:
 *     ?Save@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QAEJPAUIStream@@@Z @ 0x69978C07 (-Save@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QAEJPAUIStream@@@Z.c)
 *     ?Save@RECOVERY_ENTRY@@QAEJPAUIStream@@@Z @ 0x69978CEA (-Save@RECOVERY_ENTRY@@QAEJPAUIStream@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall Stream_WriteStringW(void *a1, _WORD *a2)
{
  _WORD *v4; // ecx
  _WORD *v5; // edx
  int result; // eax
  unsigned int v8; // [esp+Ch] [ebp-8h] BYREF

  if ( a2 )
  {
    v4 = a2;
    v5 = a2 + 1;
    while ( *v4++ )
      ;
    LOWORD(v8) = v4 - v5;
  }
  else
  {
    LOWORD(v8) = 0;
  }
  result = (*(int (__thiscall **)(_DWORD, void *, unsigned int *, int, _DWORD))(*(_DWORD *)a1 + 16))(
             *(_DWORD *)(*(_DWORD *)a1 + 16),
             a1,
             &v8,
             2,
             0);
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, void *, _WORD *, int, _DWORD))(*(_DWORD *)a1 + 16))(
             *(_DWORD *)(*(_DWORD *)a1 + 16),
             a1,
             a2,
             2 * (__int16)v8,
             0);
  return result;
}

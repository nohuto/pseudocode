/*
 * XREFs of ?IsConditionSubset@@YGHPAUICondition@@0@Z @ 0x69CC2034
 * Callers:
 *     ?_SetTextFilter@CDefView@@AAEJPBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x698EEFEA (-_SetTextFilter@CDefView@@AAEJPBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ?IsAndOrConditionSubset@@YGHPAUICondition@@0@Z @ 0x69CC1EE9 (-IsAndOrConditionSubset@@YGHPAUICondition@@0@Z.c)
 *     ?IsNotConditionSubset@@YGHPAUICondition@@0@Z @ 0x69CC24EC (-IsNotConditionSubset@@YGHPAUICondition@@0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsAndOrConditionSubset@@YGHPAUICondition@@0@Z @ 0x69CC1EE9 (-IsAndOrConditionSubset@@YGHPAUICondition@@0@Z.c)
 *     ?IsLeafConditionSubset@@YGHPAUICondition@@0@Z @ 0x69CC236B (-IsLeafConditionSubset@@YGHPAUICondition@@0@Z.c)
 *     ?IsNotConditionSubset@@YGHPAUICondition@@0@Z @ 0x69CC24EC (-IsNotConditionSubset@@YGHPAUICondition@@0@Z.c)
 */

int __fastcall IsConditionSubset(void *a1, int a2)
{
  int v3; // ebx
  struct ICondition *v6; // [esp+0h] [ebp-20h]
  struct ICondition *v7; // [esp+4h] [ebp-1Ch]
  unsigned int v9; // [esp+14h] [ebp-Ch] BYREF
  unsigned int v10; // [esp+18h] [ebp-8h] BYREF

  v3 = 0;
  if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)a1 + 32))(
         *(_DWORD *)(*(_DWORD *)a1 + 32),
         a1,
         &v9) >= 0
    && (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)a2 + 32))(
         *(_DWORD *)(*(_DWORD *)a2 + 32),
         a2,
         &v10) >= 0
    && v9 == v10
    && (v9 & 0x80000000) == 0 )
  {
    if ( (int)v9 <= 1 )
      return IsAndOrConditionSubset(a1, a2);
    if ( v9 == 2 )
      return IsNotConditionSubset(v6, v7);
    if ( v9 == 3 )
      return IsLeafConditionSubset(v6, v7);
  }
  return v3;
}

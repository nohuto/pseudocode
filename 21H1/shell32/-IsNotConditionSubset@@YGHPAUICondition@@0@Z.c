/*
 * XREFs of ?IsNotConditionSubset@@YGHPAUICondition@@0@Z @ 0x69CC24EC
 * Callers:
 *     ?IsConditionSubset@@YGHPAUICondition@@0@Z @ 0x69CC2034 (-IsConditionSubset@@YGHPAUICondition@@0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsConditionSubset@@YGHPAUICondition@@0@Z @ 0x69CC2034 (-IsConditionSubset@@YGHPAUICondition@@0@Z.c)
 */

int __fastcall IsNotConditionSubset(void *a1, int *a2)
{
  int (__thiscall *v2)(_DWORD, void *, unsigned int *); // esi
  int v4; // ebx
  int v5; // esi
  int v6; // ecx
  void *v8; // [esp+Ch] [ebp-14h] BYREF
  void *v9; // [esp+10h] [ebp-10h] BYREF
  unsigned int v10; // [esp+14h] [ebp-Ch] BYREF
  unsigned int v11; // [esp+18h] [ebp-8h] BYREF

  v2 = *(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)a1 + 32);
  v9 = a1;
  v4 = 0;
  if ( v2(v2, a1, &v11) >= 0
    && (*(int (__thiscall **)(_DWORD, int *, unsigned int *))(*a2 + 32))(*(_DWORD *)(*a2 + 32), a2, &v10) >= 0
    && v11 == v10
    && (*(int (__thiscall **)(_DWORD, void *, GUID *, void **))(*(_DWORD *)v9 + 36))(
         *(_DWORD *)(*(_DWORD *)v9 + 36),
         v9,
         &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
         &v9) >= 0 )
  {
    v5 = *a2;
    v6 = *(_DWORD *)(*a2 + 36);
    v8 = 0;
    if ( (*(int (__thiscall **)(int, int *, GUID *, void **))(v5 + 36))(
           v6,
           a2,
           &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
           &v8) >= 0 )
    {
      v4 = IsConditionSubset(v9, (int)v8);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  }
  return v4;
}

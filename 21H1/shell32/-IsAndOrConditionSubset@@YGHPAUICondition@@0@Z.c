/*
 * XREFs of ?IsAndOrConditionSubset@@YGHPAUICondition@@0@Z @ 0x69CC1EE9
 * Callers:
 *     ?IsConditionSubset@@YGHPAUICondition@@0@Z @ 0x69CC2034 (-IsConditionSubset@@YGHPAUICondition@@0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHNextObjectFromEnumUnknown@@YGJPAUIEnumUnknown@@ABU_GUID@@PAPAX@Z @ 0x69A21750 (-SHNextObjectFromEnumUnknown@@YGJPAUIEnumUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ?IsConditionSubset@@YGHPAUICondition@@0@Z @ 0x69CC2034 (-IsConditionSubset@@YGHPAUICondition@@0@Z.c)
 */

int __fastcall IsAndOrConditionSubset(void *a1, int a2)
{
  int (__thiscall *v2)(_DWORD, void *, unsigned int *); // esi
  int v4; // edi
  int v5; // esi
  const struct _GUID *v7; // [esp+0h] [ebp-28h]
  const struct _GUID *v8; // [esp+0h] [ebp-28h]
  struct ICondition *v9; // [esp+0h] [ebp-28h]
  void **v10; // [esp+4h] [ebp-24h]
  void **v11; // [esp+4h] [ebp-24h]
  struct ICondition *v12; // [esp+4h] [ebp-24h]
  void *v13; // [esp+Ch] [ebp-1Ch] BYREF
  void *v14; // [esp+10h] [ebp-18h] BYREF
  struct IEnumUnknown v15; // [esp+14h] [ebp-14h] BYREF
  struct IEnumUnknown v16; // [esp+18h] [ebp-10h] BYREF
  unsigned int v17; // [esp+1Ch] [ebp-Ch] BYREF
  unsigned int v18; // [esp+20h] [ebp-8h] BYREF

  v2 = *(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)a1 + 32);
  v14 = a1;
  v4 = 0;
  if ( v2(v2, a1, &v18) >= 0
    && (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)a2 + 32))(
         *(_DWORD *)(*(_DWORD *)a2 + 32),
         a2,
         &v17) >= 0
    && v18 == v17
    && (*(int (__thiscall **)(_DWORD, void *, GUID *, void **))(*(_DWORD *)v14 + 36))(
         *(_DWORD *)(*(_DWORD *)v14 + 36),
         v14,
         &_GUID_00000100_0000_0000_c000_000000000046,
         &v14) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, int, GUID *, void **))(*(_DWORD *)a2 + 36))(
           *(_DWORD *)(*(_DWORD *)a2 + 36),
           a2,
           &_GUID_00000100_0000_0000_c000_000000000046,
           &v13) >= 0 )
    {
      v16.__vftable = 0;
      v5 = 0;
      for ( v15.__vftable = 0;
            SHNextObjectFromEnumUnknown((int)&_GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (int)v14, &v16, v7, v10) >= 0
         && SHNextObjectFromEnumUnknown((int)&_GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (int)v13, &v15, v8, v11) >= 0;
            SafeRelease<IFolderFilter>((int *)&v15) )
      {
        v5 = IsConditionSubset(v9, v12);
        SafeRelease<IFolderFilter>((int *)&v16);
      }
      if ( v5 && !v16.__vftable && !v15.__vftable )
        v4 = 1;
      SafeRelease<IFolderFilter>((int *)&v16);
      SafeRelease<IFolderFilter>((int *)&v15);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
  }
  return v4;
}

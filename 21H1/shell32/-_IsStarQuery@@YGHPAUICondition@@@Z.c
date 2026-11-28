/*
 * XREFs of ?_IsStarQuery@@YGHPAUICondition@@@Z @ 0x69A62496
 * Callers:
 *     ?IsEqualCondition@@YGHPAUICondition@@0PAUIPropertyKeyStore@@@Z @ 0x69A5EAC6 (-IsEqualCondition@@YGHPAUICondition@@0PAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHNextObjectFromEnumUnknown@@YGJPAUIEnumUnknown@@ABU_GUID@@PAPAX@Z @ 0x69A21750 (-SHNextObjectFromEnumUnknown@@YGJPAUIEnumUnknown@@ABU_GUID@@PAPAX@Z.c)
 */

BOOL __thiscall _IsStarQuery(void *this)
{
  BOOL v2; // edi
  const struct _GUID *v4; // [esp+0h] [ebp-1Ch]
  void **v5; // [esp+4h] [ebp-18h]
  struct IEnumUnknown v6; // [esp+Ch] [ebp-10h] BYREF
  void *v7; // [esp+10h] [ebp-Ch] BYREF
  unsigned int v8; // [esp+14h] [ebp-8h] BYREF

  v2 = 0;
  if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)this + 32))(
         *(_DWORD *)(*(_DWORD *)this + 32),
         this,
         &v8) >= 0
    && !v8
    && (*(int (__thiscall **)(_DWORD, void *, GUID *, void **))(*(_DWORD *)this + 36))(
         *(_DWORD *)(*(_DWORD *)this + 36),
         this,
         &_GUID_00000100_0000_0000_c000_000000000046,
         &v7) >= 0 )
  {
    v2 = SHNextObjectFromEnumUnknown((int)&_GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (int)v7, &v6, v4, v5) != 0;
    SafeRelease<IFolderFilter>((int *)&v6);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return v2;
}

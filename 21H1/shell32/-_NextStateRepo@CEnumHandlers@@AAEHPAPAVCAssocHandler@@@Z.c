/*
 * XREFs of ?_NextStateRepo@CEnumHandlers@@AAEHPAPAVCAssocHandler@@@Z @ 0x69ABB5C8
 * Callers:
 *     ?Next@CEnumHandlers@@UAGJKPAPAUIAssocHandler@@PAK@Z @ 0x69AB8D30 (-Next@CEnumHandlers@@UAGJKPAPAUIAssocHandler@@PAK@Z.c)
 * Callees:
 *     ?EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YGJPBGAAVCProgidArray@@@Z @ 0x698E3E8D (-EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YGJPBGAAVCProgidArray@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_CreateAssocHandler@@YGJW4AHTYPE@@PBG1PAPAVCAssocHandler@@@Z @ 0x69ABAD24 (-_CreateAssocHandler@@YGJW4AHTYPE@@PBG1PAPAVCAssocHandler@@@Z.c)
 */

BOOL __thiscall CEnumHandlers::_NextStateRepo(CEnumHandlers *this, struct CAssocHandler **a2)
{
  int v3; // ebx
  const WCHAR *v4; // ecx
  void *v5; // eax
  unsigned int v6; // ecx
  unsigned __int16 *v7; // edx
  unsigned int v9; // [esp+0h] [ebp-Ch]
  const char *v10; // [esp+4h] [ebp-8h]
  int v11; // [esp+8h] [ebp-4h]

  v3 = 0;
  *a2 = 0;
  if ( !*((_DWORD *)this + 180) )
  {
    v4 = (const WCHAR *)*((_DWORD *)this + 2);
    if ( v4 )
    {
      if ( !*((_DWORD *)this + 181) )
      {
        v5 = (void *)StateRepoHelpers::EnumerateProgIdsForFileAssociations(v4, (CEnumHandlers *)((char *)this + 732));
        if ( v5 != (void *)-2147023741 && (int)v5 < 0 )
          wil::details::in1diag3::_Log_Hr(
            (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
            v5,
            v9,
            v10,
            v11);
        *((_DWORD *)this + 181) = 1;
      }
      v6 = *((_DWORD *)this + 182);
      if ( v6 >= *((_DWORD *)this + 184) )
      {
        *((_DWORD *)this + 180) = 1;
      }
      else
      {
        v7 = (unsigned __int16 *)*((_DWORD *)this + 2);
        *((_DWORD *)this + 182) = v6 + 1;
        return _CreateAssocHandler(64, v7, *(const WCHAR **)(*((_DWORD *)this + 183) + 4 * v6), a2) >= 0;
      }
    }
  }
  return v3;
}

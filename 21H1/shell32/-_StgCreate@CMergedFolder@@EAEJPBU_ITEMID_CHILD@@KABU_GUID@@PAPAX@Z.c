/*
 * XREFs of ?_StgCreate@CMergedFolder@@EAEJPBU_ITEMID_CHILD@@KABU_GUID@@PAPAX@Z @ 0x69B67C20
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _DisplayNameOfW@20 @ 0x69914040 (_DisplayNameOfW@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetDestinationStorage@CMergedFolder@@IAEJKPAPAUIStorage@@@Z @ 0x69B66DE4 (-_GetDestinationStorage@CMergedFolder@@IAEJKPAPAUIStorage@@@Z.c)
 */

HRESULT __thiscall CMergedFolder::_StgCreate(
        struct IStorage **this,
        const struct _ITEMID_CHILD *pidl,
        unsigned int a3,
        const struct _GUID *a4,
        void **a5)
{
  const struct _ITEMID_CHILD *v5; // eax
  _DWORD *v7; // edi
  HRESULT result; // eax
  const struct _GUID *v9; // [esp+0h] [ebp-21Ch]
  const struct _GUID *v10; // [esp+0h] [ebp-21Ch]
  const struct _GUID *v11; // [esp+4h] [ebp-218h]
  const struct _GUID *v12; // [esp+4h] [ebp-218h]
  WCHAR pszBuf[260]; // [esp+10h] [ebp-20Ch] BYREF

  v5 = pidl;
  *a5 = 0;
  v7 = this + 14;
  if ( !this[14] )
  {
    result = CMergedFolder::_GetDestinationStorage((CMergedFolder *)this, a3, this + 14);
    if ( result < 0 )
      return result;
    v5 = pidl;
  }
  result = DisplayNameOfW((CControlPanelCategoryFolder *)this, v5, (enum CPVIEW)32769, pszBuf, 0x104u);
  if ( result >= 0 )
  {
    if ( IsEqualGUID(v9, v11) )
    {
      return (*(int (__thiscall **)(_DWORD, _DWORD, WCHAR *, unsigned int, _DWORD, _DWORD, void **))(*(_DWORD *)*v7 + 20))(
               *(_DWORD *)(*(_DWORD *)*v7 + 20),
               *v7,
               pszBuf,
               a3,
               0,
               0,
               a5);
    }
    else if ( IsEqualGUID(v10, v12) )
    {
      return (*(int (__thiscall **)(_DWORD, _DWORD, WCHAR *, unsigned int, _DWORD, _DWORD, void **))(*(_DWORD *)*v7 + 12))(
               *(_DWORD *)(*(_DWORD *)*v7 + 12),
               *v7,
               pszBuf,
               a3,
               0,
               0,
               a5);
    }
    else
    {
      return -2147024809;
    }
  }
  return result;
}

/*
 * XREFs of ?_CanPlay@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAHW4WALK_CB_FLAGS@@@Z @ 0x69A9C03F
 * Callers:
 *     ?GetState@CPlayAll@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69A99000 (-GetState@CPlayAll@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     ?GetState@CPlayCommandState@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69A99020 (-GetState@CPlayCommandState@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     ?GetState@CPlayMusicCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69A99060 (-GetState@CPlayMusicCommand@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     ?_CanSlideShow@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x69A9C450 (-_CanSlideShow@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IShellItemArray_GetEstimatedCount@@YGJPAUIShellItemArray@@PAK@Z @ 0x69A40C07 (-IShellItemArray_GetEstimatedCount@@YGJPAUIShellItemArray@@PAK@Z.c)
 *     ?IShellItemArray_GetItemAt@@YGJPAUIShellItemArray@@KABU_GUID@@PAPAX@Z @ 0x69A40C89 (-IShellItemArray_GetItemAt@@YGJPAUIShellItemArray@@KABU_GUID@@PAPAX@Z.c)
 *     _anonymous_namespace_::IsItemPlayable @ 0x69A9A8D8 (_anonymous_namespace_--IsItemPlayable.c)
 *     ?_HasItemInViewFromSite@@YGHPAUIUnknown@@PAUIShellItemArray@@@Z @ 0x69A9DC4A (-_HasItemInViewFromSite@@YGHPAUIUnknown@@PAUIShellItemArray@@@Z.c)
 */

int __fastcall _CanPlay(void *a1, _DWORD **a2, int a3, _DWORD *a4, int a5)
{
  int v6; // eax
  int EstimatedCount; // edi
  int v8; // ecx
  WCHAR *v9; // eax
  struct _GUID *v11; // [esp+0h] [ebp-30h]
  struct IShellItemArray *v12; // [esp+4h] [ebp-2Ch]
  int v13; // [esp+10h] [ebp-20h] BYREF
  int v14; // [esp+14h] [ebp-1Ch]
  LPCWSTR pszStr1; // [esp+18h] [ebp-18h] BYREF
  void *v16[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v17; // [esp+2Ch] [ebp-4h]

  v16[0] = a1;
  v6 = 0;
  v14 = 0;
  *a4 = 2;
  if ( a2 )
  {
    EstimatedCount = IShellItemArray_GetEstimatedCount(a2);
    v6 = v14;
  }
  else
  {
    EstimatedCount = 0;
  }
  if ( EstimatedCount >= 0 )
  {
    if ( v6 )
    {
      v16[0] = 0;
      v17 = 0;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v16);
      EstimatedCount = IShellItemArray_GetItemAt(
                         0,
                         (int)a2,
                         (struct IShellItemArray *)&_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                         v16,
                         v11,
                         (void **)&v12->lpVtbl);
      if ( EstimatedCount >= 0 )
      {
        pszStr1 = 0;
        LOBYTE(v17) = 1;
        if ( (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, LPCWSTR *))(*(_DWORD *)v16[0] + 68))(
               *(_DWORD *)(*(_DWORD *)v16[0] + 68),
               v16[0],
               &PKEY_ItemType,
               &pszStr1) >= 0
          && (!StrCmpICW(pszStr1, L"Stack") || !StrCmpICW(pszStr1, L"Directory"))
          || (EstimatedCount = (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, int *))(*(_DWORD *)v16[0] + 64))(
                                 *(_DWORD *)(*(_DWORD *)v16[0] + 64),
                                 v16[0],
                                 &PKEY_PerceivedType,
                                 &v13),
              EstimatedCount >= 0)
          && anonymous_namespace_::IsItemPlayable(v8, v13, a5) )
        {
          *a4 = 0;
        }
        LOBYTE(v17) = 2;
        v9 = (WCHAR *)pszStr1;
        pszStr1 = 0;
        CoTaskMemFree(v9);
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v16);
    }
    else if ( _HasItemInViewFromSite((struct IUnknown *)v11, v12) )
    {
      *a4 = 0;
    }
  }
  return EstimatedCount;
}

/*
 * XREFs of ?GetThumbnailCutoffFromType@@YGIPBG@Z @ 0x69C2CC11
 * Callers:
 *     ?_AddItemImage@CItemThumbnail@@AAEJPAUIShellFolder@@PBUCHILDID_AND_ITEM@1@@Z @ 0x698CE4EC (-_AddItemImage@CItemThumbnail@@AAEJPAUIShellFolder@@PBUCHILDID_AND_ITEM@1@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_SetFileClassInt@@YGXPBGHH@Z @ 0x698DFE6E (-_SetFileClassInt@@YGXPBGHH@Z.c)
 *     ?_LookupFileClassInt@@YGHPBGH@Z @ 0x698DFF32 (-_LookupFileClassInt@@YGHPBGH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _AssocCreateForFile@16 @ 0x69AC2C82 (_AssocCreateForFile@16.c)
 */

int __thiscall GetThumbnailCutoffFromType(unsigned __int16 *this)
{
  int v2; // ecx
  int v3; // esi
  int v5; // [esp+0h] [ebp-30h]
  int v6; // [esp+4h] [ebp-2Ch]
  int v7; // [esp+14h] [ebp-1Ch] BYREF
  unsigned int v8; // [esp+18h] [ebp-18h] BYREF
  void *v9[5]; // [esp+1Ch] [ebp-14h] BYREF

  v3 = _LookupFileClassInt((int)this, 3);
  if ( !v3 )
  {
    v9[0] = 0;
    v9[4] = 0;
    if ( AssocCreateForFile(this, v2, v9) < 0
      || (v7 = 4,
          (*(int (__thiscall **)(_DWORD, void *, _DWORD, int, const wchar_t *, unsigned int *, int *))(*(_DWORD *)v9[0] + 24))(
            *(_DWORD *)(*(_DWORD *)v9[0] + 24),
            v9[0],
            0,
            6,
            L"ThumbnailCutoff",
            &v8,
            &v7) < 0)
      || v8 > 4
      || (v3 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil() + 8 * v8 + 24)) == 0 )
    {
      v3 = 20;
    }
    _SetFileClassInt(3, (int)this, (const unsigned __int16 *)v3, v5, v6);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v9);
  }
  return v3;
}

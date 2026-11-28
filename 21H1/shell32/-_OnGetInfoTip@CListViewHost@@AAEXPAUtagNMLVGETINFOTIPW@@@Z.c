/*
 * XREFs of ?_OnGetInfoTip@CListViewHost@@AAEXPAUtagNMLVGETINFOTIPW@@@Z @ 0x69C05A4A
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AAEJPAUtagNMLISTVIEW@@@Z @ 0x6992CB1B (-_OnLVNotify@CListViewHost@@AAEJPAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     _SHGetSetSettings@12 @ 0x69911620 (_SHGetSetSettings@12.c)
 *     ?_GetVisibleItem@CListViewHost@@AAEJHPAPAUIItem@@@Z @ 0x6992C801 (-_GetVisibleItem@CListViewHost@@AAEJHPAPAUIItem@@@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetInfoTipText@CListViewHost@@AAEJPAUIItem@@PBGPAPAG@Z @ 0x69C04DBA (-_GetInfoTipText@CListViewHost@@AAEJPAUIItem@@PBGPAPAG@Z.c)
 */

void __thiscall CListViewHost::_OnGetInfoTip(CListViewHost *this, struct tagNMLVGETINFOTIPW *a2)
{
  int v3; // ebx
  const unsigned __int16 *code; // ebx
  HRESULT InfoTipText; // eax
  void *v6; // esi
  struct IItem *v7; // eax
  struct IItem *v8; // [esp-4h] [ebp-58h]
  unsigned int v9; // [esp+0h] [ebp-54h]
  const unsigned __int16 *v10; // [esp+4h] [ebp-50h]
  LPWSTR *ppwsz; // [esp+10h] [ebp-44h]
  struct IItem **v12; // [esp+14h] [ebp-40h]
  LPVOID v13; // [esp+18h] [ebp-3Ch]
  struct $D321FDA48A4D82B6F6ABB6499405B63E v14; // [esp+1Ch] [ebp-38h] BYREF
  LPVOID pv; // [esp+3Ch] [ebp-18h] BYREF
  struct IItem *v16[4]; // [esp+40h] [ebp-14h] BYREF
  int v17; // [esp+50h] [ebp-4h]

  v12 = (struct IItem **)((char *)this + 644);
  SafeRelease<IFolderFilter>((int *)this + 161);
  ppwsz = (LPWSTR *)((char *)this + 648);
  CoTaskMemFree(*((LPVOID *)this + 162));
  *((_DWORD *)this + 162) = 0;
  v3 = 1;
  SHGetSetSettings(&v14, 0x2000u, 0);
  if ( (*(_WORD *)&v14 & 0x800) == 0 || !a2->hdr.code )
    goto LABEL_16;
  v16[0] = 0;
  v17 = 0;
  if ( CListViewHost::_GetVisibleItem(this, a2->dwFlags, v16) >= 0 )
  {
    code = 0;
    if ( (a2->hdr.idFrom & 0x100000000LL) == 0 && *(_WORD *)a2->hdr.code )
      code = (const unsigned __int16 *)a2->hdr.code;
    pv = 0;
    LOBYTE(v17) = 1;
    InfoTipText = CListViewHost::_GetInfoTipText(0, v16[0], code, (unsigned __int16 **)&pv);
    v6 = pv;
    v13 = pv;
    if ( InfoTipText < 0 )
    {
      if ( InfoTipText == -2147483638 )
      {
        v7 = v16[0];
        v8 = v16[0];
        *v12 = v16[0];
        (*(void (__thiscall **)(_DWORD, struct IItem *))(*(_DWORD *)v7 + 4))(*(_DWORD *)(*(_DWORD *)v7 + 4), v8);
        if ( code )
          SHStrDupW(code, ppwsz);
        v6 = v13;
      }
      v3 = 1;
    }
    else
    {
      v3 = 0;
      StringCchCopyW(*(&a2->hdr.code + 1), (char *)a2->hdr.code, (unsigned __int16 *)pv, v9, v10);
    }
    LOBYTE(v17) = 4;
    pv = 0;
    CoTaskMemFree(v6);
    LOBYTE(v17) = 0;
  }
  v17 = -1;
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v16);
  if ( v3 )
LABEL_16:
    *(_WORD *)a2->hdr.code = 0;
}

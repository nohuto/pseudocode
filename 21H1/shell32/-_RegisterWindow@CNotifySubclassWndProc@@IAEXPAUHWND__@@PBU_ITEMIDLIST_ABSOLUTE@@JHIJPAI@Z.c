/*
 * XREFs of ?_RegisterWindow@CNotifySubclassWndProc@@IAEXPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@JHIJPAI@Z @ 0x698D15B9
 * Callers:
 *     ?CreateToolbar@CMenuStaticToolbar@@UAEJPAUHWND__@@@Z @ 0x698D0A40 (-CreateToolbar@CMenuStaticToolbar@@UAEJPAUHWND__@@@Z.c)
 *     ?_RegisterChangeNotify@CSFToolbar@@IAEXXZ @ 0x69CDADD0 (-_RegisterChangeNotify@CSFToolbar@@IAEXXZ.c)
 * Callees:
 *     ?InsertItem@?$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QAEJHPBUNOTIFYREGISTERDATA@CNotifySubclassWndProc@@PAH@Z @ 0x698D1671 (-InsertItem@-$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QAEJHPBUNOTIFYREGISTERDATA.c)
 *     ?Search@?$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QBEHPBUNOTIFYREGISTERDATA@CNotifySubclassWndProc@@HP6GH00J@ZJI@Z @ 0x698D175F (-Search@-$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QBEHPBUNOTIFYREGISTERDATA@CNot.c)
 *     ?_GetNextMessageID@CNotifySubclassWndProc@@AAEIXZ @ 0x698D17F3 (-_GetNextMessageID@CNotifySubclassWndProc@@AAEIXZ.c)
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     _SHChangeNotifyRegister@24 @ 0x69944B50 (_SHChangeNotifyRegister@24.c)
 *     _SHChangeNotifyDeregister@4 @ 0x69946BB0 (_SHChangeNotifyDeregister@4.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 */

void __thiscall CNotifySubclassWndProc::_RegisterWindow(
        CNotifySubclassWndProc *this,
        HWND hwnd,
        const ITEMIDLIST *a3,
        LONG fEvents,
        int a5,
        unsigned int a6,
        int a7,
        unsigned int *a8)
{
  HDSA *v9; // esi
  HDSA v10; // eax
  UINT NextMessageID; // eax
  int v12; // ecx
  int v13; // eax
  int v14; // [esp-18h] [ebp-40h]
  int v15; // [esp-14h] [ebp-3Ch]
  int v16; // [esp-10h] [ebp-38h]
  int v17; // [esp-4h] [ebp-2Ch]
  const struct _ITEMIDLIST_RELATIVE *v18; // [esp+0h] [ebp-28h]
  struct _ITEMIDLIST_RELATIVE **v19; // [esp+4h] [ebp-24h]
  SHChangeNotifyEntry pshcne; // [esp+10h] [ebp-18h] BYREF
  LPVOID pv; // [esp+18h] [ebp-10h] BYREF
  ULONG ulID; // [esp+1Ch] [ebp-Ch]
  UINT v23; // [esp+20h] [ebp-8h]
  int v24; // [esp+24h] [ebp-4h]

  v9 = (HDSA *)((char *)this + 4);
  if ( *((_DWORD *)this + 1) || (v10 = DSA_Create(16, 1), (*v9 = v10) != 0) )
  {
    pv = 0;
    ulID = 0;
    v23 = 0;
    v24 = 0;
    if ( !a3 || SHILClone(v18, v19) >= 0 )
    {
      NextMessageID = CNotifySubclassWndProc::_GetNextMessageID(this);
      v23 = NextMessageID;
      if ( NextMessageID )
      {
        pshcne.pidl = a3;
        pshcne.fRecursive = 0;
        ulID = SHChangeNotifyRegister(hwnd, 32771, fEvents, NextMessageID, 1, &pshcne);
        if ( ulID )
        {
          v17 = v12;
          v24 = 0;
          v13 = CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Search(&pv, v14, v15, v16, 5);
          if ( CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::InsertItem(v13, &pv, v17) < 0 )
            SHChangeNotifyDeregister(ulID);
          else
            pv = 0;
        }
      }
    }
    CoTaskMemFree(pv);
  }
}

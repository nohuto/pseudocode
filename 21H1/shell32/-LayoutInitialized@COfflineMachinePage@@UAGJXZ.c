/*
 * XREFs of ?LayoutInitialized@COfflineMachinePage@@UAGJXZ @ 0x69BFAF10
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?HrCreateWorkerWindow@CImpWorkerWndProc@@IAEJPAUHWND__@@KKPAUHMENU__@@@Z @ 0x6996BFE9 (-HrCreateWorkerWindow@CImpWorkerWndProc@@IAEJPAUHWND__@@KKPAUHMENU__@@@Z.c)
 *     ?GetHomeGroupWakeTimeout@@YGKXZ @ 0x69B8A399 (-GetHomeGroupWakeTimeout@@YGKXZ.c)
 *     ?LayoutInitialized@CBarrierPage@@UAGJXZ @ 0x69BFAE20 (-LayoutInitialized@CBarrierPage@@UAGJXZ.c)
 */

int __userpurge COfflineMachinePage::LayoutInitialized@<eax>(unsigned int a1@<edi>, COfflineMachinePage *this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // eax
  char *v4; // edi
  HWND v6; // [esp-10h] [ebp-18h]
  unsigned int v7; // [esp-Ch] [ebp-14h]
  unsigned int v8; // [esp-8h] [ebp-10h]
  HMENU v9; // [esp-4h] [ebp-Ch]
  unsigned int v11; // [esp+0h] [ebp-8h]
  const unsigned __int16 *v12; // [esp+0h] [ebp-8h]
  HLOCAL hMem; // [esp+4h] [ebp-4h] BYREF

  if ( CImpWorkerWndProc::HrCreateWorkerWindow((COfflineMachinePage *)((char *)this + 24), v6, v7, v8, v9) >= 0 )
  {
    v2 = StrToID(L"wakesection");
    Descendent = DirectUI::Element::FindDescendent((COfflineMachinePage *)((char *)this - 144), v2);
    if ( Descendent )
      DirectUI::Element::SetLayoutPos(Descendent, -3);
    if ( CTLocalAllocPolicy::Alloc(64, (void *)0x24, &hMem, v11, (void **)hMem) >= 0 )
    {
      v4 = (char *)hMem;
      *(_DWORD *)hMem = *((_DWORD *)this + 7);
      if ( StringCchCopyW(16, v4 + 4, *((unsigned __int16 **)this + 3), a1, v12) >= 0 )
        v4 = SHQueueUserWorkItem(COfflineMachinePage::_s_CheckWakeStatus, v4, 0, 0, 0, 0, 16) == 0 ? v4 : 0;
      LocalFree(v4);
    }
    *((_DWORD *)this + 8) = GetHomeGroupWakeTimeout();
  }
  return CBarrierPage::LayoutInitialized((const unsigned __int16 **)this);
}

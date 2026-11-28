/*
 * XREFs of ?CreateAndInitInProgress@AutoPlayTile@@SGJABVCDUIResourceManager@@PAVCAutoPlayHandlerChooser@@PAVElement@DirectUI@@PBG333KPAPAV45@@Z @ 0x101CAC56
 * Callers:
 *     ?TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MAEJXZ @ 0x101CC4D0 (-TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MAEJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     __Init_thread_footer @ 0x10127A4C (__Init_thread_footer.c)
 *     __Init_thread_header @ 0x10127A9F (__Init_thread_header.c)
 *     ??$HNewAndZero@VAutoPlayTile@@@DirectUI@@YGPAVAutoPlayTile@@XZ @ 0x101CA1A5 (--$HNewAndZero@VAutoPlayTile@@@DirectUI@@YGPAVAutoPlayTile@@XZ.c)
 *     ?InitUI@AutoPlayTile@@QAEJPBG00@Z @ 0x101CB590 (-InitUI@AutoPlayTile@@QAEJPBG00@Z.c)
 *     ?CreateElement@CDUIResourceManager@@QBEJPBGPAVElement@DirectUI@@1PAKPAPAV23@@Z @ 0x103CC94A (-CreateElement@CDUIResourceManager@@QBEJPBGPAVElement@DirectUI@@1PAKPAPAV23@@Z.c)
 */

int __userpurge AutoPlayTile::CreateAndInitInProgress@<eax>(
        int a1@<edx>,
        const struct CDUIResourceManager *a2,
        struct CAutoPlayHandlerChooser *a3,
        struct DirectUI::Element *a4,
        struct DirectUI::Element *a5,
        unsigned __int16 *a6,
        const unsigned __int16 *a7,
        unsigned __int16 *a8,
        unsigned int a9,
        struct DirectUI::Element **a10)
{
  AutoPlayTile *v11; // ebx
  signed int inited; // esi
  unsigned int v13; // kr00_4
  unsigned int v14; // kr04_4
  unsigned __int16 v15; // ax
  DirectUI::Element *Descendent; // eax
  unsigned __int16 v17; // ax
  DirectUI::Element *v18; // eax
  struct DirectUI::Element *v20; // [esp+Ch] [ebp-4h] BYREF

  *(_DWORD *)a8 = 0;
  v11 = DirectUI::HNewAndZero<AutoPlayTile>();
  if ( !v11 )
    return -2147024882;
  v13 = wcslen((const unsigned __int16 *)a3);
  inited = _AllocStringWorker<CTCoAllocPolicy>((unsigned __int16 *)a3, v13, v13, (unsigned __int16 **)v11 + 71);
  if ( inited < 0 )
    goto LABEL_23;
  v14 = wcslen((const unsigned __int16 *)a4);
  inited = _AllocStringWorker<CTCoAllocPolicy>((unsigned __int16 *)a4, v14, v14, (unsigned __int16 **)v11 + 72);
  if ( inited < 0 )
    goto LABEL_23;
  *((_DWORD *)v11 + 70) = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 144));
  inited = DirectUI::TouchButton::Initialize(v11, 0xBu, a2, 0);
  if ( inited < 0 )
    goto LABEL_23;
  inited = CDUIResourceManager::CreateElement(
             (CDUIResourceManager *)&g_AutoPlayDUILifetimeManager,
             L"AutoPlayTile",
             v11,
             a2,
             0,
             &v20);
  if ( inited < 0 )
    goto LABEL_23;
  *((_DWORD *)v11 + 73) = a7;
  inited = AutoPlayTile::InitUI(v11, a6, a5, 0);
  if ( inited < 0 )
    goto LABEL_23;
  inited = DirectUI::Element::SetAccName(v11, (const unsigned __int16 *)a5);
  if ( inited < 0 )
    goto LABEL_23;
  inited = DirectUI::Element::SetID(v11, (const unsigned __int16 *)a5);
  if ( inited < 0 )
    goto LABEL_23;
  v15 = StrToID(L"eProvider");
  Descendent = DirectUI::Element::FindDescendent(v20, v15);
  inited = Descendent ? DirectUI::Element::SetLayoutPos(Descendent, -3) : -2147418113;
  if ( inited < 0 )
    goto LABEL_23;
  v17 = StrToID(L"eProgress");
  v18 = DirectUI::Element::FindDescendent(v20, v17);
  inited = v18 ? DirectUI::Element::SetLayoutPos(v18, 1) : -2147418113;
  if ( inited < 0 )
    goto LABEL_23;
  if ( dword_104419E0 > *(_DWORD *)(*((_DWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + _tls_index) + 4) )
  {
    _Init_thread_header(&dword_104419E0);
    if ( dword_104419E0 == -1 )
    {
      qmemcpy(&unk_10440CA0, DEVPKEY_DeviceSetup_DCA_State, 0x14u);
      dword_10440CB4 = 1;
      dword_10440CB8 = 0;
      _Init_thread_footer(&dword_104419E0);
    }
  }
  inited = DevCreateObjectQuery(2, 1, 1, &unk_10440CA0, 0, 0, AutoPlayTile::DownloadStateChange, v11, (char *)v11 + 276);
  if ( inited < 0 )
  {
LABEL_23:
    DirectUI::Element::Destroy(v11, 1);
  }
  else
  {
    *((_DWORD *)v11 + 67) = 1;
    *((_DWORD *)v11 + 74) = 0;
    *(_DWORD *)a8 = v11;
  }
  return inited;
}

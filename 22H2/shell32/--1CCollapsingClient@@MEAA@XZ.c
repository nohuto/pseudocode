/*
 * XREFs of ??1CCollapsingClient@@MEAA@XZ @ 0x1800773D0
 * Callers:
 *     ??_G?$CLinkedNode@VCRegisteredClient@@@@QEAAPEAXI@Z @ 0x180022728 (--_G-$CLinkedNode@VCRegisteredClient@@@@QEAAPEAXI@Z.c)
 *     ?_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z @ 0x180076FE0 (-_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z.c)
 *     ??1CAnyAlias@@UEAA@XZ @ 0x1800C4890 (--1CAnyAlias@@UEAA@XZ.c)
 *     ??_GCCollapsingClient@@MEAAPEAXI@Z @ 0x18029F6B0 (--_GCCollapsingClient@@MEAAPEAXI@Z.c)
 *     ??_GCRegisteredClient@@UEAAPEAXI@Z @ 0x18029F780 (--_GCRegisteredClient@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x1800135A4 (-Destroy@-$CDPA_Base@$$CBUtagWVTASKITEM@@V-$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QE.c)
 *     DPA_DestroyCallback @ 0x1800B5560 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800BE8F0 (DPA_Destroy.c)
 *     ?Release@CNotifyEvent@@QEAAKXZ @ 0x1800D08FC (-Release@CNotifyEvent@@QEAAKXZ.c)
 */

void __fastcall CCollapsingClient::~CCollapsingClient(CCollapsingClient *this)
{
  int *v2; // rax
  __int64 i; // rdi
  __int64 v4; // rax

  *(_QWORD *)this = &CCollapsingClient::`vftable';
  CoTaskMemFree(*((LPVOID *)this + 1));
  v2 = (int *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    for ( i = *v2; ; CNotifyEvent::Release(*(CNotifyEvent **)(*(_QWORD *)(v4 + 8) + 8 * i)) )
    {
      v4 = *((_QWORD *)this + 7);
      if ( !i )
        break;
      --i;
    }
    if ( v4 )
    {
      g_pfn_DPA_DestroyCallback(*((HDPA *)this + 7), CQueueItem::AppliesTo, 0LL);
      *((_QWORD *)this + 7) = 0LL;
      DPA_Destroy(0LL);
      *((_QWORD *)this + 7) = 0LL;
    }
  }
}

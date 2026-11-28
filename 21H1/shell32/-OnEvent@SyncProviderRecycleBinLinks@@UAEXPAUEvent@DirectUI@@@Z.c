/*
 * XREFs of ?OnEvent@SyncProviderRecycleBinLinks@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BFDC30
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YG_NABVUID@@ABQ6G?AV0@XZ@Z @ 0x698F2DC6 (--8@YG_NABVUID@@ABQ6G-AV0@XZ@Z.c)
 *     ??$CloudRecycleLinkClicked@PAG@CloudFilesTelemetry@@SGX$$QAPAG@Z @ 0x69BFD99E (--$CloudRecycleLinkClicked@PAG@CloudFilesTelemetry@@SGX$$QAPAG@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_815ce89d6f2d23c205b9606afd2ec1b5___ @ 0x69BFDA71 (Windows--Internal--ComTaskPool--QueueTask__lambda_815ce89d6f2d23c205b9606afd2ec1b5___.c)
 *     ?GetItem@?$CSimpleHashTable@PAVElement@DirectUI@@PAUElementData@SyncProviderRecycleBinLinks@@V?$CDefaultHashPolicy@PAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QBEJABQAVElement@DirectUI@@AAPAUElementData@SyncProviderRecycleBinLinks@@@Z @ 0x69BFDBF7 (-GetItem@-$CSimpleHashTable@PAVElement@DirectUI@@PAUElementData@SyncProviderRecycleBinLinks@@V-$.c)
 *     ?SetColors@SyncProviderRecycleBinLinks@@AAEXXZ @ 0x69BFDD49 (-SetColors@SyncProviderRecycleBinLinks@@AAEXXZ.c)
 */

void __thiscall SyncProviderRecycleBinLinks::OnEvent(SyncProviderRecycleBinLinks *this, struct DirectUI::Event *a2)
{
  int *v3; // esi
  int v4; // ecx
  int *v5; // [esp+Ch] [ebp-4h] BYREF

  v5 = (int *)DirectUI::TouchButton::Click;
  if ( operator==((_DWORD *)a2 + 1, &v5) )
  {
    if ( CSimpleHashTable<DirectUI::Element *,SyncProviderRecycleBinLinks::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
           (_DWORD *)this + 34,
           (int)a2,
           &v5) >= 0 )
    {
      v3 = v5;
      v5 = (int *)*v5;
      CloudFilesTelemetry::CloudRecycleLinkClicked<unsigned short *>((int *)&v5);
      v5 = (int *)v3[1];
      Windows::Internal::ComTaskPool::QueueTask__lambda_815ce89d6f2d23c205b9606afd2ec1b5___(v4, &v5);
    }
    *((_BYTE *)a2 + 8) = 1;
  }
  else if ( *((_DWORD *)a2 + 3) == 4 )
  {
    v5 = (int *)DirectUI::HWNDElement::ThemeChange;
    if ( operator==((_DWORD *)a2 + 1, &v5) )
      SyncProviderRecycleBinLinks::SetColors(this);
  }
  if ( !*((_BYTE *)a2 + 8) )
    DirectUI::Element::OnEvent(this, a2);
}

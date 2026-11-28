/*
 * XREFs of ?clear@?$list@UGMRelatedProcess@KnownGameList@@V?$allocator@UGMRelatedProcess@KnownGameList@@@std@@@std@@QAEXXZ @ 0x1013BFDC
 * Callers:
 *     ??1?$list@PAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QAE@XZ @ 0x10138477 (--1-$list@PAV_CancellationTokenRegistration@details@pplx@@V-$allocator@PAV_CancellationTokenRegi.c)
 *     ?GetGameRelatedFromGcsData@AutoGameProfile@@YGJPBGKPAKPAPAUGMRelatedProcess@KnownGameList@@@Z @ 0x101E09A4 (-GetGameRelatedFromGcsData@AutoGameProfile@@YGJPBGKPAKPAPAUGMRelatedProcess@KnownGameList@@@Z.c)
 *     ??_EStringFeedbackEngineExternal@@UAEPAXI@Z @ 0x102674A0 (--_EStringFeedbackEngineExternal@@UAEPAXI@Z.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@QAE?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@2@0@Z @ 0x10267B8C (-erase@-$_Hash@V-$_Umap_traits@KUEventRegistrationToken@@V-$_Uhash_compare@KU-$hash@K@std@@U-$eq.c)
 * Callees:
 *     <none>
 */

void __thiscall std::list<KnownGameList::GMRelatedProcess>::clear(_DWORD *this)
{
  _DWORD *v2; // eax
  _DWORD *v3; // ecx
  _DWORD *v4; // esi

  v2 = (_DWORD *)*this;
  v3 = *(_DWORD **)*this;
  *v2 = v2;
  *(_DWORD *)(*this + 4) = *this;
  this[1] = 0;
  if ( v3 != (_DWORD *)*this )
  {
    do
    {
      v4 = (_DWORD *)*v3;
      operator delete(v3);
      v3 = v4;
    }
    while ( v4 != (_DWORD *)*this );
  }
}

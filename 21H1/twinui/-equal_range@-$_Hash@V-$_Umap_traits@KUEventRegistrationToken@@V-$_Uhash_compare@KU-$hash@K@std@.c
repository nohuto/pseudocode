/*
 * XREFs of ?equal_range@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@QAE?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@std@@V12@@2@ABK@Z @ 0x101F1D33
 * Callers:
 *     ?UnregisterViewlessHost@ComponentUIPlugin@@QAEJK@Z @ 0x101F062E (-UnregisterViewlessHost@ComponentUIPlugin@@QAEJK@Z.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@QAEIABK@Z @ 0x10267C43 (-erase@-$_Hash@V-$_Umap_traits@KUEventRegistrationToken@@V-$_Uhash_compare@KU-$hash@_ea_10267C43.c)
 * Callees:
 *     ?_End@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@IAE?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@2@I@Z @ 0x100D587C (-_End@-$_Hash@V-$_Umap_traits@KUEventRegistrationToken@@V-$_Uhash_compare@KU-$hash@K@std@@U-$equ.c)
 *     ?_Hashval@?$_Hash@V?$_Umap_traits@PAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@V?$_Uhash_compare@PAUHWINEVENTHOOK__@@U?$hash@PAUHWINEVENTHOOK__@@@std@@U?$equal_to@PAUHWINEVENTHOOK__@@@3@@std@@V?$allocator@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@IBEIABQAUHWINEVENTHOOK__@@@Z @ 0x101F0A9A (-_Hashval@-$_Hash@V-$_Umap_traits@PAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@V-$_Uha.c)
 */

int *__thiscall std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::equal_range(
        int *this,
        int *a2,
        int *a3)
{
  unsigned int v4; // eax
  int v5; // esi
  _DWORD *v6; // esi
  int v7; // eax
  int v8; // edi
  int *result; // eax
  int v10; // ecx
  _DWORD *v11; // [esp+Ch] [ebp-10h] BYREF
  _DWORD *v12; // [esp+10h] [ebp-Ch]
  int v13; // [esp+14h] [ebp-8h] BYREF
  unsigned int v14; // [esp+18h] [ebp-4h]

  v4 = std::_Hash<std::_Umap_traits<HWINEVENTHOOK__ *,GamingOverlayExperienceManager *,std::_Uhash_compare<HWINEVENTHOOK__ *,std::hash<HWINEVENTHOOK__ *>,std::equal_to<HWINEVENTHOOK__ *>>,std::allocator<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>>,0>>::_Hashval(
         this,
         (int)a3);
  v5 = this[2];
  v14 = v4;
  v6 = *(_DWORD **)(v5 + 8 * v4);
  while ( 1 )
  {
    v12 = v6;
    if ( v6 == (_DWORD *)*std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::_End(
                            this,
                            &v11,
                            v4) )
      break;
    v7 = *a3;
    if ( v6[2] == *a3 )
    {
      v11 = v6;
      v8 = v7;
      while ( v6 != (_DWORD *)*std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::_End(
                                 this,
                                 &v13,
                                 v14)
           && v8 == v6[2] )
        v6 = (_DWORD *)*v6;
      if ( v12 != v6 )
      {
        result = a2;
        *a2 = (int)v11;
        a2[1] = (int)v6;
        return result;
      }
      break;
    }
    v6 = (_DWORD *)*v6;
    v4 = v14;
  }
  result = a2;
  v10 = *this;
  *a2 = *this;
  a2[1] = v10;
  return result;
}

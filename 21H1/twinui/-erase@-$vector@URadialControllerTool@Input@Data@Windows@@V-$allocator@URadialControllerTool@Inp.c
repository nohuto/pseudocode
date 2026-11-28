/*
 * XREFs of ?erase@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@0@Z @ 0x102A03AF
 * Callers:
 *     ?resize@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QAEXIABURadialControllerTool@Input@Data@Windows@@@Z @ 0x102A08BD (-resize@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@In.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEX_NI@Z @ 0x100A8274 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEX_NI@Z.c)
 *     ?_Tidy@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IAEXXZ @ 0x100BC042 (-_Tidy@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@std@.c)
 *     ??4RadialControllerTool@Input@Data@Windows@@QAEAAU0123@ABU0123@@Z @ 0x1029961D (--4RadialControllerTool@Input@Data@Windows@@QAEAAU0123@ABU0123@@Z.c)
 */

void ***__thiscall std::vector<Windows::Data::Input::RadialControllerTool>::erase(
        void ***this,
        void ***a2,
        void **a3,
        int a4)
{
  void **v4; // eax
  int v5; // esi
  void ***v6; // edi
  void **v7; // ebx
  void **v8; // ecx
  int v9; // edi
  void **v10; // esi
  void **v11; // ecx
  void **v12; // edi
  int v13; // edi
  void **v16; // [esp+10h] [ebp-4h]

  v4 = a3;
  v5 = a4;
  v6 = this;
  v7 = *this;
  if ( a3 == *this )
  {
    v8 = this[1];
    if ( (void **)a4 == v8 )
    {
      if ( v7 == v8 )
      {
LABEL_17:
        v6[1] = v7;
        goto LABEL_18;
      }
      v9 = (int)(v7 + 16);
      v10 = v8;
      do
      {
        std::vector<NotesManager::PendingViewInfo>::_Tidy(v9 + 12);
        std::vector<NotesManager::PendingViewInfo>::_Tidy(v9);
        std::vector<NotesManager::PendingViewInfo>::_Tidy(v9 - 12);
        std::wstring::_Tidy((void **)(v9 - 36), (int)v7, 1, 0);
        std::wstring::_Tidy((void **)(v9 - 60), (int)v7, 1, 0);
        v7 += 22;
        v9 += 88;
      }
      while ( v7 != v10 );
      v6 = this;
      v7 = *this;
LABEL_16:
      v4 = a3;
      goto LABEL_17;
    }
  }
  if ( a3 != (void **)a4 )
  {
    v11 = v6[1];
    v7 = a3;
    v16 = v11;
    if ( (void **)a4 != v11 )
    {
      v12 = v6[1];
      do
      {
        Windows::Data::Input::RadialControllerTool::operator=(v7, v5);
        v5 += 88;
        v7 += 22;
      }
      while ( (void **)v5 != v12 );
      v6 = this;
      v4 = a3;
      v11 = this[1];
      v16 = v11;
    }
    if ( v7 == v11 )
      goto LABEL_17;
    v13 = (int)(v7 + 16);
    do
    {
      std::vector<NotesManager::PendingViewInfo>::_Tidy(v13 + 12);
      std::vector<NotesManager::PendingViewInfo>::_Tidy(v13);
      std::vector<NotesManager::PendingViewInfo>::_Tidy(v13 - 12);
      std::wstring::_Tidy((void **)(v13 - 36), (int)v7, 1, 0);
      std::wstring::_Tidy((void **)(v13 - 60), (int)v7, 1, 0);
      v13 += 88;
    }
    while ( (void **)(v13 - 64) != v16 );
    v6 = this;
    goto LABEL_16;
  }
LABEL_18:
  *a2 = v4;
  return a2;
}

/*
 * XREFs of ?FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z @ 0x1800D30DC
 * Callers:
 *     ?FlushPreCompressBuffers@SqliteEventStore@Diagnostics@Microsoft@@UEAAXVTriggerLatency@23@@Z @ 0x1800D3020 (-FlushPreCompressBuffers@SqliteEventStore@Diagnostics@Microsoft@@UEAAXVTriggerLatency@23@@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x18000190C (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@@-$_tlgWrite.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18002CB30 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x18005FCE8 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diag.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C360 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800AB4EC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@K@std.c)
 *     ?TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUAsimovConstantEventBuffer@23@VTriggerPersistence@23@VTriggerLatency@23@N@Z @ 0x1800CEFB4 (-TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUAsimovConstantEventBuffer@23@VTriggerPers.c)
 *     ?Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D2D48 (-Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x1800D3B78 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@1@@Z @ 0x1800D3BB0 (--$_Erase_head@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AUAsimovConstantEventBuffer@23@XZ @ 0x1800D3C24 (-Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AUAsimovConstantEventBuffer@23@XZ.c)
 *     ?IsEmpty@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800D4074 (-IsEmpty@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CB_K_K@std@@PEAU?$_Tree_node@U?$pair@$$CB_K_K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@_K_KU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_K@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_K_K@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CB_K_K@1@PEAU?$_Tree_node@U?$pair@$$CB_K_K@std@@PEAX@1@@Z @ 0x18010B7B4 (--$_Insert_nohint@AEAU-$pair@$$CB_K_K@std@@PEAU-$_Tree_node@U-$pair@$$CB_K_K@std@@PEAX@2@@-$_Tre.c)
 *     ?IncreaseDroppedDbCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXKKVTriggerPersistence@23@_N@Z @ 0x180132110 (-IncreaseDroppedDbCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXKKVTriggerPersistence@23@_N@Z.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::SqliteTable::FlushPreCompressBuffers(__int64 a1, char a2)
{
  char *v4; // r15
  __int64 *v5; // rbx
  __int64 *v6; // rax
  __int64 v7; // rdi
  _QWORD *v8; // rax
  int v9; // r8d
  __int64 *v10; // rdi
  __int64 *v11; // rbx
  char *v12; // rbx
  __int64 v13; // rcx
  char **v14; // rax
  char *j; // rcx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // r14
  _QWORD *v20; // rax
  int v21; // r8d
  __int64 v22; // rbx
  char *v23; // r14
  _QWORD *v24; // rax
  int v25; // r8d
  __int64 *v26; // rbx
  __int64 *v27; // rax
  __int64 v28; // rdi
  _QWORD *v29; // rax
  int v30; // r8d
  __int64 v31; // rcx
  __int64 v32; // r8
  char *i; // rax
  char v34; // [rsp+48h] [rbp-C0h] BYREF
  char v35; // [rsp+49h] [rbp-BFh] BYREF
  __int64 *v36; // [rsp+50h] [rbp-B8h] BYREF
  char *v37[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v38; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v39[2]; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v40[3]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v41[8]; // [rsp+98h] [rbp-70h] BYREF
  char *v42; // [rsp+A0h] [rbp-68h] BYREF
  char *v43; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v44; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v45; // [rsp+E8h] [rbp-20h]
  unsigned int v46; // [rsp+F8h] [rbp-10h]
  unsigned int v47; // [rsp+FCh] [rbp-Ch]
  _BYTE v48[16]; // [rsp+108h] [rbp+0h] BYREF

  v37[1] = 0LL;
  v4 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(0x30uLL);
  *(_QWORD *)v4 = v4;
  *((_QWORD *)v4 + 1) = v4;
  *((_QWORD *)v4 + 2) = v4;
  *((_WORD *)v4 + 12) = 257;
  v37[0] = v4;
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      v26 = *(__int64 **)(a1 + 16);
      v27 = (__int64 *)*v26;
      v36 = (__int64 *)*v26;
      while ( v27 != v26 )
      {
        v28 = v27[5];
        v29 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x30uLL);
        v29[4] = v28 + 336;
        *((_BYTE *)v29 + 40) = 0;
        *v29 = v4;
        v29[1] = v4;
        v29[2] = v4;
        *((_WORD *)v29 + 12) = 0;
        std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_nohint<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
          (unsigned int)v37,
          (unsigned int)v39,
          v30,
          (_DWORD)v29 + 32,
          (__int64)v29);
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,unsigned long>>>,std::_Iterator_base0>::operator++(&v36);
        v4 = v37[0];
        v27 = v36;
      }
    }
    else if ( a2 == 2 )
    {
      v5 = *(__int64 **)(a1 + 16);
      v6 = (__int64 *)*v5;
      v36 = (__int64 *)*v5;
      while ( v6 != v5 )
      {
        v7 = v6[5];
        v8 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x30uLL);
        v8[4] = v7 + 504;
        *((_BYTE *)v8 + 40) = 0;
        *v8 = v4;
        v8[1] = v4;
        v8[2] = v4;
        *((_WORD *)v8 + 12) = 0;
        std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_nohint<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
          (unsigned int)v37,
          (unsigned int)v39,
          v9,
          (_DWORD)v8 + 32,
          (__int64)v8);
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,unsigned long>>>,std::_Iterator_base0>::operator++(&v36);
        v4 = v37[0];
        v6 = v36;
      }
    }
  }
  else
  {
    v10 = *(__int64 **)(a1 + 16);
    v11 = (__int64 *)*v10;
    v36 = (__int64 *)*v10;
    while ( v11 != v10 )
    {
      v19 = v11[5];
      v20 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x30uLL);
      v20[4] = v19;
      *((_BYTE *)v20 + 40) = 0;
      *v20 = v4;
      v20[1] = v4;
      v20[2] = v4;
      *((_WORD *)v20 + 12) = 0;
      std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_nohint<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
        (unsigned int)v37,
        (unsigned int)v39,
        v21,
        (_DWORD)v20 + 32,
        (__int64)v20);
      v22 = v11[5];
      v23 = v37[0];
      v24 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x30uLL);
      v24[4] = v22 + 168;
      *((_BYTE *)v24 + 40) = 1;
      *v24 = v23;
      v24[1] = v23;
      v24[2] = v23;
      *((_WORD *)v24 + 12) = 0;
      std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_nohint<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
        (unsigned int)v37,
        (unsigned int)v40,
        v25,
        (_DWORD)v24 + 32,
        (__int64)v24);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,unsigned long>>>,std::_Iterator_base0>::operator++(&v36);
      v4 = v37[0];
      v11 = v36;
    }
  }
  v12 = *(char **)v4;
  while ( v12 != v4 )
  {
    if ( !Microsoft::Diagnostics::AsimovEventBuffer::IsEmpty(*((Microsoft::Diagnostics::AsimovEventBuffer **)v12 + 4)) )
    {
      Microsoft::Diagnostics::AsimovEventBuffer::Commit(v13, v41);
      if ( (int)Microsoft::Diagnostics::SqliteTable::TryInsert(a1, (__int64)v41, v12[40], a2) < 0 )
      {
        if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 32LL) )
        {
          v34 = **((_BYTE **)v12 + 4);
          LOBYTE(v31) = v34;
          LODWORD(v38) = v46;
          v40[0] = v45 - v44;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
            v31,
            (int)&unk_18034189C,
            v32,
            v18,
            (__int64)v40,
            (__int64)&v38,
            (__int64)&v34);
        }
        LOBYTE(v18) = v12[40];
        Microsoft::Diagnostics::HeartBeat::IncreaseDroppedDbCounter(*(_QWORD *)(a1 + 32), v46, v47, v18);
      }
      else if ( *(_DWORD *)&CallbackContext > 4u
             && (qword_18038A278 & 0x20) != 0
             && (qword_18038A280 & 0x20) == qword_18038A280 )
      {
        v35 = **((_BYTE **)v12 + 4);
        LOBYTE(v16) = v35;
        LODWORD(v36) = v46;
        v39[0] = v45 - v44;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
          v16,
          (int)&unk_18034183F,
          v17,
          v18,
          (__int64)v39,
          (__int64)&v36,
          (__int64)&v35);
      }
      Microsoft::Diagnostics::AsimovEventBuffer::Clear(*((Microsoft::Diagnostics::AsimovEventBuffer **)v12 + 4));
      std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned long>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>>>(
        v48,
        v48);
      std::vector<unsigned char>::_Tidy(&v44);
      std::string::_Tidy_deallocate(&v43);
      std::string::_Tidy_deallocate(&v42);
    }
    v14 = (char **)*((_QWORD *)v12 + 2);
    if ( *((_BYTE *)v14 + 25) )
    {
      for ( i = (char *)*((_QWORD *)v12 + 1); !i[25] && v12 == *((char **)i + 2); i = (char *)*((_QWORD *)i + 1) )
        v12 = i;
      v12 = i;
    }
    else
    {
      v12 = (char *)*((_QWORD *)v12 + 2);
      for ( j = *v14; !j[25]; j = *(char **)j )
        v12 = j;
    }
  }
  std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::EnumDetails::DependencyResult>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::EnumDetails::DependencyResult>,void *>>>(
    (__int64)v37,
    (__int64)v37,
    *((char **)v37[0] + 1));
  std::_Deallocate<16,0>(v37[0], (const struct std::nothrow_t *)0x30);
}

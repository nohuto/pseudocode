/*
 * XREFs of ??$_Insert_nohint@AEAU?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@@Z @ 0x1800584D0
 * Callers:
 *     ?LoadSqlParseRequiredScenarioObjects@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA?AV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEBVIScenarioDef@23@@Z @ 0x180056708 (-LoadSqlParseRequiredScenarioObjects@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA-AV-$map@USce.c)
 *     ??$emplace@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@?$_Tree@V?$_Tmap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAUScenarioDbLookupPair@Diagnostics@Microsoft@@$$QEAV?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@1@@Z @ 0x1800C3DC4 (--$emplace@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$shared_ptr@$$CBVIScenarioSerializable.c)
 * Callees:
 *     ??$_Freenode@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x180058B34 (--$_Freenode@V-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@V-$shared_ptr@VEscalationWorkItem@Di.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>,Microsoft::Diagnostics::ScenarioDbLookupPairLessPred,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>>,0>>::_Insert_nohint<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>,void *> *>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  _QWORD *v6; // r10
  __int64 **v7; // r11
  __int64 *v8; // r8
  __int64 *v9; // rax
  unsigned __int16 v10; // bx
  __int64 *v11; // rbx
  unsigned __int64 v12; // rax
  __int64 *v13; // rax
  __int64 *v14; // rdx
  __int64 *v15; // r11
  unsigned __int16 v16; // ax
  unsigned __int64 v17; // rax
  __int64 v18; // rax
  _QWORD *v19; // r8
  _QWORD *v20; // r11
  _QWORD *v21; // rcx
  _QWORD *v22; // r9
  __int64 *v23; // rbx
  _QWORD *v24; // rax
  _QWORD *v25; // rbx
  _QWORD *v26; // rax
  __int64 v27; // rcx
  __int64 result; // rax
  _QWORD *v29; // rax
  __int64 v30; // rax
  _QWORD *v31; // rax
  _QWORD *v32; // rcx
  _QWORD *v33; // r9
  _QWORD *v34; // rax
  __int64 v35; // rax
  _QWORD *v36; // rax
  _QWORD *v37; // rdx
  _QWORD *v38; // rbx
  _QWORD *v39; // rcx
  _QWORD *v40; // r11
  __int64 *v41; // r8
  _QWORD *v42; // rax
  _QWORD *v43; // r8
  _QWORD *v44; // rax
  _QWORD *v45; // rax
  __int64 v46; // rax
  _QWORD *v47; // rax
  _QWORD *v48; // rcx
  _QWORD *v49; // r8
  _QWORD *v50; // rax
  __int64 v51; // rax
  _QWORD *v52; // rax
  __int64 *i; // rax

  try
  {
    v6 = a1;
    v7 = (__int64 **)*a1;
    v8 = (__int64 *)*a1;
    v9 = *(__int64 **)(*a1 + 8LL);
    LOBYTE(a1) = 1;
    if ( !*((_BYTE *)v9 + 25) )
    {
      v10 = *(_WORD *)a4;
      do
      {
        v8 = v9;
        a1 = (_QWORD *)*((unsigned __int16 *)v9 + 16);
        if ( v10 >= (unsigned __int16)a1
          && (v10 > (unsigned __int16)a1 || (a1 = (_QWORD *)v9[5], *(_QWORD *)(a4 + 8) >= (unsigned __int64)a1)) )
        {
          v9 = (__int64 *)v9[2];
          LOBYTE(a1) = 0;
        }
        else
        {
          v9 = (__int64 *)*v9;
          LOBYTE(a1) = 1;
        }
      }
      while ( !*((_BYTE *)v9 + 25) );
    }
    v11 = v8;
    if ( (_BYTE)a1 )
    {
      if ( v8 == *v7 )
      {
        v12 = v6[1];
        if ( v12 >= 0x3FFFFFFFFFFFFFELL )
        {
          std::_Tree_node<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>>,void *>::_Freenode<std::allocator<std::_Tree_node<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>>,void *>>>(
            a1,
            a5);
          std::_Xlength_error("map/set<T> too long");
        }
        v6[1] = v12 + 1;
        a5[1] = v8;
        if ( v8 == (__int64 *)*v6 )
        {
          *(_QWORD *)(*v6 + 8LL) = a5;
          *(_QWORD *)*v6 = a5;
          *(_QWORD *)(*v6 + 16LL) = a5;
        }
        else
        {
          *v8 = (__int64)a5;
          if ( v8 == *(__int64 **)*v6 )
            *(_QWORD *)*v6 = a5;
        }
        v37 = a5;
        while ( !*(_BYTE *)(v37[1] + 24LL) )
        {
          v38 = v37 + 1;
          v39 = (_QWORD *)v37[1];
          v40 = v39 + 1;
          v41 = (__int64 *)v39[1];
          v42 = (_QWORD *)*v41;
          if ( v39 == (_QWORD *)*v41 )
          {
            v42 = (_QWORD *)v41[2];
            if ( !*((_BYTE *)v42 + 24) )
              goto LABEL_123;
            v43 = (_QWORD *)v39[2];
            if ( v37 == v43 )
            {
              v37 = (_QWORD *)v37[1];
              v39[2] = *v43;
              if ( !*(_BYTE *)(*v43 + 25LL) )
                *(_QWORD *)(*v43 + 8LL) = v39;
              v43[1] = *v40;
              if ( v39 == *(_QWORD **)(*v6 + 8LL) )
              {
                *(_QWORD *)(*v6 + 8LL) = v43;
              }
              else
              {
                v44 = (_QWORD *)*v40;
                if ( v39 == *(_QWORD **)*v40 )
                  *v44 = v43;
                else
                  v44[2] = v43;
              }
              *v43 = v39;
              *v40 = v43;
              v38 = v39 + 1;
            }
            else
            {
              v43 = (_QWORD *)v37[1];
            }
            *((_BYTE *)v43 + 24) = 1;
            *(_BYTE *)(*(_QWORD *)(*v38 + 8LL) + 24LL) = 0;
            v48 = *(_QWORD **)(*v38 + 8LL);
            v49 = (_QWORD *)*v48;
            *v48 = *(_QWORD *)(*v48 + 16LL);
            v51 = v49[2];
            if ( !*(_BYTE *)(v51 + 25) )
              *(_QWORD *)(v51 + 8) = v48;
            v49[1] = v48[1];
            if ( v48 == *(_QWORD **)(*v6 + 8LL) )
            {
              *(_QWORD *)(*v6 + 8LL) = v49;
              v49[2] = v48;
            }
            else
            {
              v52 = (_QWORD *)v48[1];
              if ( v48 == (_QWORD *)v52[2] )
                v52[2] = v49;
              else
                *v52 = v49;
              v49[2] = v48;
            }
          }
          else
          {
            if ( !*((_BYTE *)v42 + 24) )
            {
LABEL_123:
              *((_BYTE *)v39 + 24) = 1;
              *((_BYTE *)v42 + 24) = 1;
              *(_BYTE *)(*(_QWORD *)(*v38 + 8LL) + 24LL) = 0;
              v37 = *(_QWORD **)(*v38 + 8LL);
              continue;
            }
            v45 = (_QWORD *)*v39;
            if ( v37 == (_QWORD *)*v39 )
            {
              v37 = (_QWORD *)v37[1];
              v39 = (_QWORD *)*v39;
              *v37 = v45[2];
              v46 = v45[2];
              if ( !*(_BYTE *)(v46 + 25) )
                *(_QWORD *)(v46 + 8) = v37;
              v39[1] = *v40;
              if ( v37 == *(_QWORD **)(*v6 + 8LL) )
              {
                *(_QWORD *)(*v6 + 8LL) = v39;
              }
              else
              {
                v47 = (_QWORD *)*v40;
                if ( v37 == *(_QWORD **)(*v40 + 16LL) )
                  v47[2] = v39;
                else
                  *v47 = v39;
              }
              v39[2] = v37;
              *v40 = v39;
              v38 = v40;
            }
            *((_BYTE *)v39 + 24) = 1;
            *(_BYTE *)(*(_QWORD *)(*v38 + 8LL) + 24LL) = 0;
            v48 = *(_QWORD **)(*v38 + 8LL);
            v49 = (_QWORD *)v48[2];
            v48[2] = *v49;
            if ( !*(_BYTE *)(*v49 + 25LL) )
              *(_QWORD *)(*v49 + 8LL) = v48;
            v49[1] = v48[1];
            if ( v48 == *(_QWORD **)(*v6 + 8LL) )
            {
              *(_QWORD *)(*v6 + 8LL) = v49;
            }
            else
            {
              v50 = (_QWORD *)v48[1];
              if ( v48 == (_QWORD *)*v50 )
                *v50 = v49;
              else
                v50[2] = v49;
            }
            *v49 = v48;
          }
          v48[1] = v49;
        }
        v27 = *(_QWORD *)(*v6 + 8LL);
        *(_BYTE *)(v27 + 24) = 1;
        *(_QWORD *)a2 = a5;
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *((_BYTE *)v8 + 25) )
      {
        v11 = (__int64 *)v8[2];
      }
      else if ( *(_BYTE *)(*v8 + 25) )
      {
        v13 = (__int64 *)v8[1];
        if ( !*((_BYTE *)v13 + 25) )
        {
          v14 = v8;
          do
          {
            v15 = v13;
            if ( v14 != (__int64 *)*v13 )
              break;
            v11 = v13;
            v13 = (__int64 *)v13[1];
            v14 = v15;
          }
          while ( !*((_BYTE *)v13 + 25) );
        }
        if ( !*((_BYTE *)v11 + 25) )
          v11 = v13;
      }
      else
      {
        v11 = (__int64 *)*v8;
        for ( i = *(__int64 **)(*v8 + 16); !*((_BYTE *)i + 25); i = (__int64 *)i[2] )
          v11 = i;
      }
    }
    v16 = *((_WORD *)v11 + 16);
    if ( v16 >= *(_WORD *)a4 && (v16 > *(_WORD *)a4 || (unsigned __int64)v11[5] >= *(_QWORD *)(a4 + 8)) )
    {
      std::_Tree_node<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>>,void *>::_Freenode<std::allocator<std::_Tree_node<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>>,void *>>>(
        a1,
        a5);
      *(_QWORD *)a2 = v11;
      *(_BYTE *)(a2 + 8) = 0;
      return a2;
    }
    v17 = v6[1];
    if ( v17 >= 0x3FFFFFFFFFFFFFELL )
    {
      std::_Tree_node<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>>,void *>::_Freenode<std::allocator<std::_Tree_node<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>>,void *>>>(
        a1,
        a5);
      std::_Xlength_error("map/set<T> too long");
    }
    v6[1] = v17 + 1;
    a5[1] = v8;
    if ( v8 == (__int64 *)*v6 )
    {
      *(_QWORD *)(*v6 + 8LL) = a5;
      *(_QWORD *)*v6 = a5;
      v18 = *v6;
    }
    else
    {
      if ( (_BYTE)a1 )
      {
        *v8 = (__int64)a5;
        if ( v8 == *(__int64 **)*v6 )
          *(_QWORD *)*v6 = a5;
LABEL_33:
        v19 = a5;
        if ( *(_BYTE *)(a5[1] + 24LL) )
        {
LABEL_46:
          v27 = *(_QWORD *)(*v6 + 8LL);
          *(_BYTE *)(v27 + 24) = 1;
          *(_QWORD *)a2 = a5;
          *(_BYTE *)(a2 + 8) = 1;
          return a2;
        }
        while ( 1 )
        {
          v20 = v19 + 1;
          v21 = (_QWORD *)v19[1];
          v22 = v21 + 1;
          v23 = (__int64 *)v21[1];
          v24 = (_QWORD *)*v23;
          if ( v21 == (_QWORD *)*v23 )
          {
            v24 = (_QWORD *)v23[2];
            if ( !*((_BYTE *)v24 + 24) )
              goto LABEL_130;
            v25 = (_QWORD *)v21[2];
            if ( v19 == v25 )
            {
              v19 = (_QWORD *)v19[1];
              v21[2] = *v25;
              if ( !*(_BYTE *)(*v25 + 25LL) )
                *(_QWORD *)(*v25 + 8LL) = v21;
              v25[1] = *v22;
              if ( v21 == *(_QWORD **)(*v6 + 8LL) )
              {
                *(_QWORD *)(*v6 + 8LL) = v25;
              }
              else
              {
                v26 = (_QWORD *)*v22;
                if ( v21 == *(_QWORD **)*v22 )
                  *v26 = v25;
                else
                  v26[2] = v25;
              }
              *v25 = v21;
              *v22 = v25;
              v20 = v21 + 1;
            }
            else
            {
              v25 = (_QWORD *)v19[1];
            }
            *((_BYTE *)v25 + 24) = 1;
            *(_BYTE *)(*(_QWORD *)(*v20 + 8LL) + 24LL) = 0;
            v32 = *(_QWORD **)(*v20 + 8LL);
            v33 = (_QWORD *)*v32;
            *v32 = *(_QWORD *)(*v32 + 16LL);
            v35 = v33[2];
            if ( !*(_BYTE *)(v35 + 25) )
              *(_QWORD *)(v35 + 8) = v32;
            v33[1] = v32[1];
            if ( v32 == *(_QWORD **)(*v6 + 8LL) )
            {
              *(_QWORD *)(*v6 + 8LL) = v33;
              v33[2] = v32;
            }
            else
            {
              v36 = (_QWORD *)v32[1];
              if ( v32 == (_QWORD *)v36[2] )
                v36[2] = v33;
              else
                *v36 = v33;
              v33[2] = v32;
            }
          }
          else
          {
            if ( !*((_BYTE *)v24 + 24) )
            {
LABEL_130:
              *((_BYTE *)v21 + 24) = 1;
              *((_BYTE *)v24 + 24) = 1;
              *(_BYTE *)(*(_QWORD *)(*v20 + 8LL) + 24LL) = 0;
              v19 = *(_QWORD **)(*v20 + 8LL);
              goto LABEL_45;
            }
            v29 = (_QWORD *)*v21;
            if ( v19 == (_QWORD *)*v21 )
            {
              v19 = (_QWORD *)v19[1];
              v21 = (_QWORD *)*v21;
              *v19 = v29[2];
              v30 = v29[2];
              if ( !*(_BYTE *)(v30 + 25) )
                *(_QWORD *)(v30 + 8) = v19;
              v21[1] = *v22;
              if ( v19 == *(_QWORD **)(*v6 + 8LL) )
              {
                *(_QWORD *)(*v6 + 8LL) = v21;
              }
              else
              {
                v31 = (_QWORD *)*v22;
                if ( v19 == *(_QWORD **)(*v22 + 16LL) )
                  v31[2] = v21;
                else
                  *v31 = v21;
              }
              v21[2] = v19;
              *v22 = v21;
              v20 = v22;
            }
            *((_BYTE *)v21 + 24) = 1;
            *(_BYTE *)(*(_QWORD *)(*v20 + 8LL) + 24LL) = 0;
            v32 = *(_QWORD **)(*v20 + 8LL);
            v33 = (_QWORD *)v32[2];
            v32[2] = *v33;
            if ( !*(_BYTE *)(*v33 + 25LL) )
              *(_QWORD *)(*v33 + 8LL) = v32;
            v33[1] = v32[1];
            if ( v32 == *(_QWORD **)(*v6 + 8LL) )
            {
              *(_QWORD *)(*v6 + 8LL) = v33;
            }
            else
            {
              v34 = (_QWORD *)v32[1];
              if ( v32 == (_QWORD *)*v34 )
                *v34 = v33;
              else
                v34[2] = v33;
            }
            *v33 = v32;
          }
          v32[1] = v33;
LABEL_45:
          if ( *(_BYTE *)(v19[1] + 24LL) )
            goto LABEL_46;
        }
      }
      v8[2] = (__int64)a5;
      v18 = *v6;
      if ( v8 != *(__int64 **)(*v6 + 16LL) )
        goto LABEL_33;
    }
    *(_QWORD *)(v18 + 16) = a5;
    goto LABEL_33;
  }
  catch ( ... )
  {
    std::_Tree_node<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>>,void *>::_Freenode<std::allocator<std::_Tree_node<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>>,void *>>>(
      v27,
      a5);
    throw;
  }
  return result;
}

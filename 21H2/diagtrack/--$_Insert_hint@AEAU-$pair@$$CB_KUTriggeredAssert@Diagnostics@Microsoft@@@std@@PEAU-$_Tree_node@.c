/*
 * XREFs of ??$_Insert_hint@AEAU?$pair@$$CB_KUTriggeredAssert@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CB_KUTriggeredAssert@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@_KUTriggeredAssert@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUTriggeredAssert@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KUTriggeredAssert@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KUTriggeredAssert@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@AEAU?$pair@$$CB_KUTriggeredAssert@Diagnostics@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KUTriggeredAssert@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x180247510
 * Callers:
 *     ??$emplace_hint@AEBUpiecewise_construct_t@std@@V?$tuple@AEB_K@2@V?$tuple@$$V@2@@?$_Tree@V?$_Tmap_traits@_KUTriggeredAssert@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUTriggeredAssert@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KUTriggeredAssert@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KUTriggeredAssert@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEB_K@1@$$QEAV?$tuple@$$V@1@@Z @ 0x18024785C (--$emplace_hint@AEBUpiecewise_construct_t@std@@V-$tuple@AEB_K@2@V-$tuple@$$V@2@@-$_Tree@V-$_Tmap.c)
 * Callees:
 *     ??$_Insert_at@AEAU?$pair@$$CBW4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@W4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@U?$less@W4OneSettingsDownloadConfigHandleProperty@@@3@V?$allocator@U?$pair@$$CBW4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@@std@@PEAX@1@AEAU?$pair@$$CBW4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@@1@1@Z @ 0x1801D6540 (--$_Insert_at@AEAU-$pair@$$CBW4OneSettingsDownloadConfigHandleProperty@@V-$optional@PEAX@std@@@s.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CB_KUTriggeredAssert@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CB_KUTriggeredAssert@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@_KUTriggeredAssert@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUTriggeredAssert@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KUTriggeredAssert@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CB_KUTriggeredAssert@Diagnostics@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KUTriggeredAssert@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x180247720 (--$_Insert_nohint@AEAU-$pair@$$CB_KUTriggeredAssert@Diagnostics@Microsoft@@@std@@PEAU-$_Tree_nod.c)
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::TriggeredAssert,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggeredAssert>>,0>>::_Insert_hint<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggeredAssert> &,std::_Tree_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggeredAssert>,void *> *>(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3,
        unsigned __int64 *a4,
        char *a5)
{
  __int64 **v7; // r10
  __int64 v8; // rcx
  __int64 *result; // rax
  __int64 *v10; // r9
  unsigned __int64 v11; // rdi
  bool v12; // cf
  __int64 *v13; // r9
  __int64 *v14; // rax
  __int64 *v15; // rax
  __int64 *v16; // rdx
  __int64 **v17; // r9
  char v18; // r11
  __int64 *v19; // rax
  __int64 *v20; // rdx
  __int64 *i; // rdx
  int v22; // [rsp+20h] [rbp-28h]
  char v23; // [rsp+30h] [rbp-18h] BYREF

  v7 = (__int64 **)*a1;
  if ( a1[1] )
  {
    if ( a3 == *v7 )
    {
      if ( *a4 < a3[4] )
      {
        std::_Tree<std::_Tmap_traits<enum OneSettingsDownloadConfigHandleProperty,std::optional<void *>,std::less<enum OneSettingsDownloadConfigHandleProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigHandleProperty const,std::optional<void *>>>,0>>::_Insert_at<std::pair<enum OneSettingsDownloadConfigHandleProperty const,std::optional<void *>> &,std::_Tree_node<std::pair<enum OneSettingsDownloadConfigHandleProperty const,std::optional<void *>>,void *> *>(
          a1,
          a2,
          1,
          a3,
          v22,
          (__int64)a5);
        return a2;
      }
      goto LABEL_40;
    }
    if ( a3 == (__int64 *)v7 )
    {
      v10 = v7[2];
      if ( v10[4] < *a4 )
      {
        std::_Tree<std::_Tmap_traits<enum OneSettingsDownloadConfigHandleProperty,std::optional<void *>,std::less<enum OneSettingsDownloadConfigHandleProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigHandleProperty const,std::optional<void *>>>,0>>::_Insert_at<std::pair<enum OneSettingsDownloadConfigHandleProperty const,std::optional<void *>> &,std::_Tree_node<std::pair<enum OneSettingsDownloadConfigHandleProperty const,std::optional<void *>>,void *> *>(
          a1,
          a2,
          0,
          v10,
          v22,
          (__int64)a5);
        return a2;
      }
      goto LABEL_40;
    }
    v11 = *a4;
    v12 = a3[4] < *a4;
    if ( a3[4] > *a4 )
    {
      v13 = a3;
      if ( *((_BYTE *)a3 + 25) )
      {
        v13 = (__int64 *)a3[2];
      }
      else
      {
        v14 = (__int64 *)*a3;
        if ( *(_BYTE *)(*a3 + 25) )
        {
          v15 = (__int64 *)a3[1];
          if ( !*((_BYTE *)v15 + 25) )
          {
            v16 = a3;
            do
            {
              if ( v16 != (__int64 *)*v15 )
                break;
              v13 = v15;
              v15 = (__int64 *)v15[1];
              v16 = v13;
            }
            while ( !*((_BYTE *)v15 + 25) );
          }
          if ( !*((_BYTE *)v13 + 25) )
            v13 = v15;
        }
        else
        {
          do
          {
            v13 = v14;
            v14 = (__int64 *)v14[2];
          }
          while ( !*((_BYTE *)v14 + 25) );
        }
      }
      if ( v13[4] < v11 )
      {
        if ( *(_BYTE *)(v13[2] + 25) )
          std::_Tree<std::_Tmap_traits<enum OneSettingsDownloadConfigHandleProperty,std::optional<void *>,std::less<enum OneSettingsDownloadConfigHandleProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigHandleProperty const,std::optional<void *>>>,0>>::_Insert_at<std::pair<enum OneSettingsDownloadConfigHandleProperty const,std::optional<void *>> &,std::_Tree_node<std::pair<enum OneSettingsDownloadConfigHandleProperty const,std::optional<void *>>,void *> *>(
            a1,
            a2,
            0,
            v13,
            v22,
            (__int64)a5);
        else
          std::_Tree<std::_Tmap_traits<enum OneSettingsDownloadConfigHandleProperty,std::optional<void *>,std::less<enum OneSettingsDownloadConfigHandleProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigHandleProperty const,std::optional<void *>>>,0>>::_Insert_at<std::pair<enum OneSettingsDownloadConfigHandleProperty const,std::optional<void *>> &,std::_Tree_node<std::pair<enum OneSettingsDownloadConfigHandleProperty const,std::optional<void *>>,void *> *>(
            a1,
            a2,
            1,
            a3,
            v22,
            (__int64)a5);
        return a2;
      }
      v12 = a3[4] < v11;
    }
    if ( !v12 )
      goto LABEL_40;
    v17 = (__int64 **)a3[2];
    v18 = *((_BYTE *)v17 + 25);
    if ( v18 )
    {
      v17 = (__int64 **)a3[1];
      if ( !*((_BYTE *)v17 + 25) )
      {
        v19 = a3;
        do
        {
          v20 = (__int64 *)v17;
          if ( v19 != v17[2] )
            break;
          v17 = (__int64 **)v17[1];
          v19 = v20;
        }
        while ( !*((_BYTE *)v17 + 25) );
      }
    }
    else
    {
      for ( i = *v17; !*((_BYTE *)i + 25); i = (__int64 *)*i )
        v17 = (__int64 **)i;
    }
    if ( v17 != v7 && v11 >= (unsigned __int64)v17[4] )
    {
LABEL_40:
      *a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::TriggeredAssert,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggeredAssert>>,0>>::_Insert_nohint<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggeredAssert> &,std::_Tree_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggeredAssert>,void *> *>(
                         (_DWORD)a1,
                         (unsigned int)&v23,
                         (_DWORD)a3,
                         (_DWORD)a4,
                         (__int64)a5);
      return a2;
    }
    if ( v18 )
      std::_Tree<std::_Tmap_traits<enum OneSettingsDownloadConfigHandleProperty,std::optional<void *>,std::less<enum OneSettingsDownloadConfigHandleProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigHandleProperty const,std::optional<void *>>>,0>>::_Insert_at<std::pair<enum OneSettingsDownloadConfigHandleProperty const,std::optional<void *>> &,std::_Tree_node<std::pair<enum OneSettingsDownloadConfigHandleProperty const,std::optional<void *>>,void *> *>(
        a1,
        a2,
        0,
        a3,
        v22,
        (__int64)a5);
    else
      std::_Tree<std::_Tmap_traits<enum OneSettingsDownloadConfigHandleProperty,std::optional<void *>,std::less<enum OneSettingsDownloadConfigHandleProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigHandleProperty const,std::optional<void *>>>,0>>::_Insert_at<std::pair<enum OneSettingsDownloadConfigHandleProperty const,std::optional<void *>> &,std::_Tree_node<std::pair<enum OneSettingsDownloadConfigHandleProperty const,std::optional<void *>>,void *> *>(
        a1,
        a2,
        1,
        v17,
        v22,
        (__int64)a5);
    return a2;
  }
  else
  {
    try
    {
      std::_Tree<std::_Tmap_traits<enum OneSettingsDownloadConfigHandleProperty,std::optional<void *>,std::less<enum OneSettingsDownloadConfigHandleProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigHandleProperty const,std::optional<void *>>>,0>>::_Insert_at<std::pair<enum OneSettingsDownloadConfigHandleProperty const,std::optional<void *>> &,std::_Tree_node<std::pair<enum OneSettingsDownloadConfigHandleProperty const,std::optional<void *>>,void *> *>(
        a1,
        a2,
        1,
        v7,
        v22,
        (__int64)a5);
      result = a2;
    }
    catch ( ... )
    {
      std::_Tree<std::_Tmap_traits<enum OneSettingsDownloadConfigHandleProperty,std::optional<void *>,std::less<enum OneSettingsDownloadConfigHandleProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigHandleProperty const,std::optional<void *>>>,0>>::_Destroy_if_node(
        v8,
        a5);
      throw;
    }
  }
  return result;
}

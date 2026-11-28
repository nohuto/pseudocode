/*
 * XREFs of ??$_Insert_nohint@AEAU?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x18019FC54
 * Callers:
 *     ??$_Insert_hint@AEAU?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x18019ECE4 (--$_Insert_hint@AEAU-$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAU-$_Tre.c)
 * Callees:
 *     ??$forward@AEBK@std@@YAAEBKAEBK@Z @ 0x18012C97C (--$forward@AEBK@std@@YAAEBKAEBK@Z.c)
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x1801350A0 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 *     ??R?$less@K@std@@QEBA_NAEBK0@Z @ 0x180139500 (--R-$less@K@std@@QEBA_NAEBK0@Z.c)
 *     ??$_Freenode@V?$allocator@U?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x18019E1B0 (--$_Freenode@V-$allocator@U-$_Tree_node@U-$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Micros.c)
 *     ??$_Insert_at@AEAU?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@1@AEAU?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@1@1@Z @ 0x18019E8FC (--$_Insert_at@AEAU-$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAU-$_Tree_.c)
 *     ??F?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801A1C4C (--F-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKUThreadState.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>,0>>::_Insert_nohint<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState> &,std::_Tree_node<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>,void *> *>(
        struct _GUID *a1,
        __int64 a2,
        const unsigned __int64 *a3,
        _DWORD *a4,
        char *a5)
{
  const unsigned __int64 *v5; // r8
  const unsigned __int64 *v6; // r8
  __int64 result; // rax
  const unsigned __int64 *v8; // r8
  _BYTE *v9; // rax
  bool v10; // [rsp+30h] [rbp-188h]
  bool v11; // [rsp+31h] [rbp-187h]
  char v12; // [rsp+33h] [rbp-185h] BYREF
  char v14; // [rsp+35h] [rbp-183h] BYREF
  _BYTE v15[2]; // [rsp+36h] [rbp-182h] BYREF
  __int64 *v16; // [rsp+38h] [rbp-180h]
  BOOL v17; // [rsp+40h] [rbp-178h]
  BOOL v18; // [rsp+44h] [rbp-174h]
  _QWORD *v19; // [rsp+48h] [rbp-170h]
  _QWORD v20[3]; // [rsp+50h] [rbp-168h] BYREF
  __int64 *v21; // [rsp+68h] [rbp-150h]
  const struct _GUID *v22; // [rsp+70h] [rbp-148h]
  struct _GUID *v23; // [rsp+78h] [rbp-140h]
  struct _GUID *v24; // [rsp+80h] [rbp-138h]
  _QWORD v25[13]; // [rsp+88h] [rbp-130h] BYREF
  __int64 v26; // [rsp+F0h] [rbp-C8h]
  _QWORD *v27; // [rsp+F8h] [rbp-C0h]
  _DWORD *v28; // [rsp+100h] [rbp-B8h]
  Microsoft::Diagnostics::MiniSlot *v29; // [rsp+108h] [rbp-B0h]
  Microsoft::Diagnostics::MiniSlot *v30; // [rsp+110h] [rbp-A8h]
  Microsoft::Diagnostics::MiniSlot *v31; // [rsp+118h] [rbp-A0h]
  struct _GUID *v32; // [rsp+120h] [rbp-98h]
  _DWORD *v33; // [rsp+128h] [rbp-90h]
  __int64 v34; // [rsp+130h] [rbp-88h]
  _DWORD *v35; // [rsp+138h] [rbp-80h]
  Microsoft::Diagnostics::MiniSlot *v36; // [rsp+140h] [rbp-78h]
  Microsoft::Diagnostics::MiniSlot *v37; // [rsp+148h] [rbp-70h]
  Microsoft::Diagnostics::MiniSlot *v38; // [rsp+150h] [rbp-68h]
  struct _GUID *v39; // [rsp+158h] [rbp-60h]
  struct _GUID *v40; // [rsp+160h] [rbp-58h]
  struct _GUID *v41; // [rsp+168h] [rbp-50h]
  _QWORD *v42; // [rsp+170h] [rbp-48h]
  _BYTE v43[8]; // [rsp+190h] [rbp-28h] BYREF
  _BYTE v44[24]; // [rsp+1A0h] [rbp-18h] BYREF
  char v47; // [rsp+1D0h] [rbp+18h]

  v47 = (char)a3;
  v25[2] = a1;
  v25[3] = a1;
  v22 = a1;
  try
  {
    v19 = *(_QWORD **)&v22->Data1;
    v16 = (__int64 *)v19[1];
    v10 = 1;
    while ( !*((_BYTE *)v16 + 25) )
    {
      v19 = v16;
      if ( v47 )
      {
        v25[4] = a1;
        v20[1] = a1;
        v25[5] = a4;
        v25[6] = (char *)v16 + 28;
        v11 = std::less<unsigned long>::operator()((__int64)a1, (_DWORD *)v16 + 7, a4);
        v17 = !v11;
        v10 = !v11;
      }
      else
      {
        v25[7] = a1;
        v20[2] = a1;
        v25[8] = (char *)v16 + 28;
        v25[9] = a4;
        v10 = std::less<unsigned long>::operator()((__int64)a1, a4, (_DWORD *)v16 + 7);
      }
      if ( v10 )
        v21 = (__int64 *)*v16;
      else
        v21 = (__int64 *)v16[2];
      v16 = v21;
    }
    v25[10] = v22;
    v20[0] = v19;
    Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)v20, v22, a3);
    if ( v10 )
    {
      v25[11] = a1;
      v25[12] = a1;
      v23 = a1;
      v24 = a1;
      v26 = **(_QWORD **)&a1->Data1;
      v25[0] = v26;
      Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)v25, a1, v5);
      v27 = v25;
      v18 = v20[0] == v25[0];
      if ( v20[0] == v25[0] )
      {
        v12 = 1;
        v28 = a4;
        LOBYTE(v6) = 1;
        v29 = std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>,0>>::_Insert_at<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState> &,std::_Tree_node<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>,void *> *>(
                a1,
                (Microsoft::Diagnostics::MiniSlot *)v43,
                v6,
                v19,
                (__int64)a4,
                (__int64)a5);
        v30 = v29;
        v31 = v29;
        *(_QWORD *)a2 = *(_QWORD *)v29;
        *(_BYTE *)(a2 + 8) = *(_BYTE *)std::forward<unsigned long const &>((__int64)&v12);
        return a2;
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>>,std::_Iterator_base0>::operator--(v20);
    }
    v32 = a1;
    v25[1] = a1;
    v33 = a4;
    v34 = v20[0] + 28LL;
    if ( std::less<unsigned long>::operator()((__int64)a1, (_DWORD *)(v20[0] + 28LL), a4) )
    {
      v14 = 1;
      v35 = a4;
      LOBYTE(v8) = v10;
      v36 = std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>,0>>::_Insert_at<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState> &,std::_Tree_node<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>,void *> *>(
              a1,
              (Microsoft::Diagnostics::MiniSlot *)v44,
              v8,
              v19,
              (__int64)a4,
              (__int64)a5);
      v37 = v36;
      v38 = v36;
      *(_QWORD *)a2 = *(_QWORD *)v36;
      v9 = (_BYTE *)std::forward<unsigned long const &>((__int64)&v14);
    }
    else
    {
      v39 = a1;
      v40 = a1;
      v41 = a1;
      std::_Tree_node<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>,void *>::_Freenode<std::allocator<std::_Tree_node<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>,void *>>>(
        (__int64)a1,
        a5);
      v15[0] = 0;
      v42 = v20;
      *(_QWORD *)a2 = v20[0];
      v9 = (_BYTE *)std::forward<unsigned long const &>((__int64)v15);
    }
    *(_BYTE *)(a2 + 8) = *v9;
    result = a2;
  }
  catch ( ... )
  {
    std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>,0>>::_Destroy_if_node(
      a1,
      a5);
    throw;
  }
  return result;
}

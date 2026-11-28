/*
 * XREFs of ?OnIdleStateChanged@ModalWindowExperienceManager@@UAGJH@Z @ 0x100A2350
 * Callers:
 *     CEventSource_IImmersiveSessionIdleNotification_::CallSinks__lambda_e3e9fe5b0d84066d3ab5aab1e8d7523d__const___ @ 0x100A216B (CEventSource_IImmersiveSessionIdleNotification_--CallSinks__lambda_e3e9fe5b0d84066d3ab5aab1e8d75.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@IAEXXZ @ 0x100A19EA (-_Tidy@-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@st.c)
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ??$TraceDebugExperiencMsg@AAY0BM@$$CBGAA_J@ModalExperienceManagerTelemetry@@SGXAAY0BM@$$CBGAA_J@Z @ 0x102C95E9 (--$TraceDebugExperiencMsg@AAY0BM@$$CBGAA_J@ModalExperienceManagerTelemetry@@SGXAAY0BM@$$CBGAA_J@.c)
 *     ??$emplace_back@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QAEX$$QAV?$shared_ptr@UViewInfo@NotesManager@@@1@@Z @ 0x102C9F6E (--$emplace_back@V-$shared_ptr@UViewInfo@NotesManager@@@std@@@-$vector@V-$shared_ptr@UViewInfo@No.c)
 *     ?_DismissView@ModalWindowExperienceManager@@AAEJPAUViewInfo@@@Z @ 0x102D1C3B (-_DismissView@ModalWindowExperienceManager@@AAEJPAUViewInfo@@@Z.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@QAE?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@2@@Z @ 0x102D6262 (-erase@-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UViewInfoAuto@@@std@@V-$_Uhash_compar_ea_102D6262.c)
 */

int __stdcall ModalWindowExperienceManager::OnIdleStateChanged(ModalWindowExperienceManager *this, int a2)
{
  _DWORD *i; // esi
  int v3; // eax
  int v4; // esi
  int v5; // edi
  volatile signed __int32 *v6; // ebx
  struct ViewInfo *v7; // eax
  unsigned int v9[4]; // [esp+0h] [ebp-50h] BYREF
  int v10; // [esp+10h] [ebp-40h] BYREF
  int v11; // [esp+14h] [ebp-3Ch]
  int v12; // [esp+18h] [ebp-38h]
  struct ViewInfo *v13; // [esp+1Ch] [ebp-34h]
  volatile signed __int32 *v14; // [esp+20h] [ebp-30h]
  _BYTE v15[4]; // [esp+24h] [ebp-2Ch] BYREF
  char *v16; // [esp+28h] [ebp-28h]
  int v17; // [esp+2Ch] [ebp-24h]
  std::_Ref_count_base *v18; // [esp+30h] [ebp-20h]
  struct ViewInfo *v19; // [esp+34h] [ebp-1Ch] BYREF
  char *v20; // [esp+38h] [ebp-18h] BYREF
  void *v21; // [esp+3Ch] [ebp-14h]
  unsigned int *v22; // [esp+40h] [ebp-10h]
  int v23; // [esp+4Ch] [ebp-4h]

  v22 = v9;
  v23 = 1;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 108));
  v16 = (char *)this + 108;
  LOBYTE(v23) = 2;
  *((_BYTE *)this + 208) = a2 != 0;
  if ( a2 )
  {
    i = (_DWORD *)*((_DWORD *)this + 35);
LABEL_3:
    for ( i = (_DWORD *)*i;
          i != *((_DWORD **)this + 35);
          i = *(_DWORD **)std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::erase(
                            v15,
                            i) )
    {
      v3 = i[4];
      if ( !*(_DWORD *)v3 || !*(_BYTE *)(v3 + 64) )
        goto LABEL_3;
      std::vector<std::shared_ptr<NotesManager::ViewInfo>>::emplace_back<std::shared_ptr<NotesManager::ViewInfo>>(i + 4);
    }
  }
  LOBYTE(v23) = 1;
  if ( this != (ModalWindowExperienceManager *)-108 )
  {
    v20 = (char *)this + 108;
    v19 = (struct ViewInfo *)LeaveCriticalSection;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v19, &v20);
  }
  v4 = v10;
  v5 = v11;
  while ( 1 )
  {
    v17 = v4;
    if ( v4 == v5 )
      break;
    v13 = 0;
    v14 = 0;
    v6 = *(volatile signed __int32 **)(v4 + 4);
    v18 = (std::_Ref_count_base *)v6;
    v7 = *(struct ViewInfo **)v4;
    v19 = *(struct ViewInfo **)v4;
    if ( v6 )
      _InterlockedIncrement(v6 + 1);
    v14 = v6;
    v13 = v7;
    LOBYTE(v23) = 3;
    ModalExperienceManagerTelemetry::TraceDebugExperiencMsg<unsigned short const (&)[28],__int64 &>();
    v21 = (void *)ModalWindowExperienceManager::_DismissView((ModalWindowExperienceManager *)((char *)this - 76), v19);
    if ( (int)v21 < 0 )
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v21,
        v9[0],
        (const char *)v9[1],
        v9[2]);
    LOBYTE(v23) = 1;
    if ( v6 )
      std::_Ref_count_base::_Decref(v18);
    v4 += 8;
  }
  LOBYTE(v23) = 0;
  std::vector<std::shared_ptr<ViewInfoAuto>>::_Tidy(&v10);
  return 0;
}

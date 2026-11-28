/*
 * XREFs of ?SubscribeToChangeNotifications@CPinnedPeopleList@@UAGJPAUIPinnedPeopleUpdateSink@@@Z @ 0x69B38010
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$function@$$A6GXABUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@Z@wistd@@QAE@XZ @ 0x699064D8 (--1-$function@$$A6GXABUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@Z@wistd@@QAE@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??1last_error_context@wil@@QAE@XZ @ 0x6996D396 (--1last_error_context@wil@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     wistd::function_void___stdcall(CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA_const_&)_::function_void___stdcall(CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA_const_&)___lambda_cb3b661d8ed7bef003ccfc3a8184d605__void_ @ 0x699965F9 (wistd--function_void___stdcall(CPinnedPeopleList--PINNED_PEOPLE_CHANGED_DATA_const_-)_--function.c)
 *     ??4?$ComPtr@UIContextMenu@@@WRL@Microsoft@@QAEAAV012@PAUIContextMenu@@@Z @ 0x69AAED8C (--4-$ComPtr@UIContextMenu@@@WRL@Microsoft@@QAEAAV012@PAUIContextMenu@@@Z.c)
 *     ??$make_wnf_subscription_state@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@details@wil@@YGJABU_WNF_STATE_NAME@@$$QAV?$function@$$A6GXABUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@Z@wistd@@KPAPAU?$wnf_subscription_state@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@01@@Z @ 0x69B36C48 (--$make_wnf_subscription_state@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@details@wil@@YGJA.c)
 *     ??$wnf_query_nothrow@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@wil@@YGJABU_WNF_STATE_NAME@@PA_NPAUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@PAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x69B36DA1 (--$wnf_query_nothrow@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@wil@@YGJABU_WNF_STATE_NAME@.c)
 */

int __userpurge CPinnedPeopleList::SubscribeToChangeNotifications@<eax>(
        const char *a1@<esi>,
        CPinnedPeopleList *this,
        struct IPinnedPeopleUpdateSink *a3)
{
  int v4; // ecx
  int v5; // esi
  int *v6; // edi
  unsigned int v7; // [esp+0h] [ebp-E0h]
  const char *v8; // [esp+4h] [ebp-DCh]
  int v9; // [esp+8h] [ebp-D8h] BYREF
  int v10; // [esp+Ch] [ebp-D4h] BYREF
  int v11; // [esp+10h] [ebp-D0h] BYREF
  void (*v12)(wil::details *__hidden, struct wil::details::wnf_subscription_state_base *); // [esp+14h] [ebp-CCh] BYREF
  void (*v13)(wil::details *__hidden, struct wil::details::wnf_subscription_state_base *); // [esp+18h] [ebp-C8h] BYREF
  _BYTE v14[4]; // [esp+1Ch] [ebp-C4h] BYREF
  DWORD LastError; // [esp+20h] [ebp-C0h]
  char v16; // [esp+24h] [ebp-BCh] BYREF
  _DWORD v17[18]; // [esp+28h] [ebp-B8h] BYREF
  int v18; // [esp+70h] [ebp-70h] BYREF
  int v19; // [esp+74h] [ebp-6Ch] BYREF
  _BYTE Buffer[100]; // [esp+78h] [ebp-68h] BYREF
  int savedregs; // [esp+E0h] [ebp+0h] BYREF

  if ( *((_DWORD *)this + 10) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      (void *)0x80070057,
      v7,
      v8,
      v9);
    return -2147024809;
  }
  else
  {
    Microsoft::WRL::ComPtr<IContextMenu>::operator=((int *)this + 10, a3);
    v10 = 0;
    wil::wnf_query_nothrow<CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA>(v4, (char *)&v9 + 3, Buffer, (ULONG *)&v10);
    wistd::function_void___stdcall_CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA_const____::function_void___stdcall_CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA_const______lambda_cb3b661d8ed7bef003ccfc3a8184d605__void_(
      v17,
      (int)this);
    if ( wil::details::make_wnf_subscription_state<CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA>(
           (int)v17,
           (ULONG)&savedregs,
           (unsigned int)this,
           a1,
           v10,
           &v11) < 0 )
      v5 = 0;
    else
      v5 = v11;
    v6 = (int *)((char *)this + 36);
    if ( (char *)this + 36 != &v16 )
    {
      if ( *v6 )
      {
        v18 = *v6;
        v14[0] = 0;
        LastError = GetLastError();
        v12 = wil::details::delete_wnf_subscription_state;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v12, &v18);
        wil::last_error_context::~last_error_context((wil::last_error_context *)v14);
      }
      *v6 = v5;
      v5 = 0;
    }
    if ( v5 )
    {
      v19 = v5;
      v13 = wil::details::delete_wnf_subscription_state;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v13, &v19);
    }
    wistd::function<void __stdcall (CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &)>::~function<void __stdcall (CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &)>(v17);
    return 0;
  }
}

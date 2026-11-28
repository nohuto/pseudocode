/*
 * XREFs of ?erase@?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAVSessionInfoItem@GamingAudio@@P6GXPAV12@@Z$1?SessionInfoItemDeleter@2@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAV12@PAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAVSessionInfoItem@GamingAudio@@P6GXPAV12@@Z$1?SessionInfoItemDeleter@2@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAV12@PAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAVSessionInfoItem@GamingAudio@@P6GXPAV12@@Z$1?SessionInfoItemDeleter@2@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAV12@PAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAVSessionInfoItem@GamingAudio@@P6GXPAV12@@Z$1?SessionInfoItemDeleter@2@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAV12@PAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@@2@@Z @ 0x1027A3E2
 * Callers:
 *     ?ClearInvalidSessions@AppList@GamingAudio@@AAE_NXZ @ 0x10278B66 (-ClearInvalidSessions@AppList@GamingAudio@@AAE_NXZ.c)
 * Callees:
 *     ??$_Move@PAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAVSessionInfoItem@GamingAudio@@P6GXPAV12@@Z$1?SessionInfoItemDeleter@2@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAV12@PAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@PAV12@@std@@YGPAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAVSessionInfoItem@GamingAudio@@P6GXPAV12@@Z$1?SessionInfoItemDeleter@2@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAV12@PAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@PAV12@00U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x102786A3 (--$_Move@PAV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAVSessionInfoItem@GamingAudio@@.c)
 *     ?SessionInfoItemDeleter@GamingAudio@@YGXPAVSessionInfoItem@1@@Z @ 0x10279EDA (-SessionInfoItemDeleter@GamingAudio@@YGXPAVSessionInfoItem@1@@Z.c)
 */

GamingAudio ***__userpurge std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (__stdcall *)(GamingAudio::SessionInfoItem *),&void GamingAudio::SessionInfoItemDeleter(GamingAudio::SessionInfoItem *),wistd::integral_constant<unsigned int,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t>>>>::erase@<eax>(
        int a1@<ecx>,
        struct GamingAudio::SessionInfoItem *a2@<esi>,
        GamingAudio ***a3,
        GamingAudio **a4)
{
  GamingAudio **v5; // ebx
  GamingAudio **v6; // esi
  GamingAudio ***result; // eax
  struct GamingAudio::SessionInfoItem *v8; // [esp+0h] [ebp-10h]
  int v9; // [esp+Ch] [ebp-4h]

  std::_Move<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (__stdcall *)(GamingAudio::SessionInfoItem *),&void GamingAudio::SessionInfoItemDeleter(GamingAudio::SessionInfoItem *),wistd::integral_constant<unsigned int,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t>>> *,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (__stdcall *)(GamingAudio::SessionInfoItem *),&void GamingAudio::SessionInfoItemDeleter(GamingAudio::SessionInfoItem *),wistd::integral_constant<unsigned int,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t>>> *>(
    *(GamingAudio ***)(a1 + 4),
    a4 + 1,
    a2,
    a4,
    v9);
  v5 = *(GamingAudio ***)(a1 + 4);
  v6 = v5 - 1;
  do
  {
    if ( *v6 )
      GamingAudio::SessionInfoItemDeleter(*v6, v8);
    ++v6;
  }
  while ( v6 != v5 );
  *(_DWORD *)(a1 + 4) -= 4;
  result = a3;
  *a3 = a4;
  return result;
}

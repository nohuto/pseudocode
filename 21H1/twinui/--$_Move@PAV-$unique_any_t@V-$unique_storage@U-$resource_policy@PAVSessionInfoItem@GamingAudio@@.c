/*
 * XREFs of ??$_Move@PAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAVSessionInfoItem@GamingAudio@@P6GXPAV12@@Z$1?SessionInfoItemDeleter@2@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAV12@PAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@PAV12@@std@@YGPAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAVSessionInfoItem@GamingAudio@@P6GXPAV12@@Z$1?SessionInfoItemDeleter@2@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAV12@PAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@PAV12@00U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x102786A3
 * Callers:
 *     ?erase@?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAVSessionInfoItem@GamingAudio@@P6GXPAV12@@Z$1?SessionInfoItemDeleter@2@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAV12@PAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAVSessionInfoItem@GamingAudio@@P6GXPAV12@@Z$1?SessionInfoItemDeleter@2@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAV12@PAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAVSessionInfoItem@GamingAudio@@P6GXPAV12@@Z$1?SessionInfoItemDeleter@2@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAV12@PAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAVSessionInfoItem@GamingAudio@@P6GXPAV12@@Z$1?SessionInfoItemDeleter@2@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAV12@PAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@@2@@Z @ 0x1027A3E2 (-erase@-$vector@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAVSessionInfoItem@GamingAu.c)
 * Callees:
 *     ?SessionInfoItemDeleter@GamingAudio@@YGXPAVSessionInfoItem@1@@Z @ 0x10279EDA (-SessionInfoItemDeleter@GamingAudio@@YGXPAVSessionInfoItem@1@@Z.c)
 */

GamingAudio **__userpurge std::_Move<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (__stdcall *)(GamingAudio::SessionInfoItem *),&void GamingAudio::SessionInfoItemDeleter(GamingAudio::SessionInfoItem *),wistd::integral_constant<unsigned int,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t>>> *,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (__stdcall *)(GamingAudio::SessionInfoItem *),&void GamingAudio::SessionInfoItemDeleter(GamingAudio::SessionInfoItem *),wistd::integral_constant<unsigned int,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t>>> *>@<eax>(
        GamingAudio **a1@<edx>,
        GamingAudio **a2@<ecx>,
        struct GamingAudio::SessionInfoItem *a3@<esi>,
        GamingAudio **a4,
        int a5)
{
  GamingAudio **v5; // eax
  GamingAudio **v6; // ebx
  DWORD LastError; // esi
  struct GamingAudio::SessionInfoItem *v10; // [esp-4h] [ebp-18h]
  GamingAudio *v11; // [esp+8h] [ebp-Ch]
  GamingAudio *v13; // [esp+10h] [ebp-4h]

  v5 = a1;
  v6 = a2;
  if ( a2 != a1 )
  {
    v10 = a3;
    do
    {
      if ( a4 != v6 )
      {
        v11 = *v6;
        v13 = *a4;
        if ( *a4 )
        {
          LastError = GetLastError();
          GamingAudio::SessionInfoItemDeleter(v13, v10);
          SetLastError(LastError);
          v5 = a1;
        }
        *a4 = v11;
        *v6 = 0;
      }
      ++v6;
      ++a4;
    }
    while ( v6 != v5 );
  }
  return a4;
}

/*
 * XREFs of ?ClearInvalidSessions@AppList@GamingAudio@@AAE_NXZ @ 0x10278B66
 * Callers:
 *     ?UpdateMasterListBasedOnSessionMap@AppList@GamingAudio@@AAEJXZ @ 0x1027A13D (-UpdateMasterListBasedOnSessionMap@AppList@GamingAudio@@AAEJXZ.c)
 * Callees:
 *     ?_Xout_of_range@std@@YAXPBD@Z @ 0x10126EA3 (-_Xout_of_range@std@@YAXPBD@Z.c)
 *     ?erase@?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAVSessionInfoItem@GamingAudio@@P6GXPAV12@@Z$1?SessionInfoItemDeleter@2@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAV12@PAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAVSessionInfoItem@GamingAudio@@P6GXPAV12@@Z$1?SessionInfoItemDeleter@2@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAV12@PAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAVSessionInfoItem@GamingAudio@@P6GXPAV12@@Z$1?SessionInfoItemDeleter@2@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAV12@PAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAVSessionInfoItem@GamingAudio@@P6GXPAV12@@Z$1?SessionInfoItemDeleter@2@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAV12@PAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@@2@@Z @ 0x1027A3E2 (-erase@-$vector@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAVSessionInfoItem@GamingAu.c)
 */

char __thiscall GamingAudio::AppList::ClearInvalidSessions(GamingAudio::AppList *this)
{
  _DWORD *v1; // edi
  char v2; // dl
  int v3; // esi
  unsigned int i; // esi
  int v6; // eax
  _BYTE v7[4]; // [esp+8h] [ebp-4h] BYREF

  v1 = (_DWORD *)((char *)this + 84);
  v2 = 0;
  v3 = (*((_DWORD *)this + 22) - *((_DWORD *)this + 21)) >> 2;
  if ( !v3 )
    return 0;
  for ( i = v3 - 1; i; --i )
  {
    if ( (v1[1] - *v1) >> 2 <= i )
      std::_Xout_of_range("invalid vector<T> subscript");
    v6 = *(_DWORD *)(4 * i + *v1);
    if ( v6 && (*(_DWORD *)(v6 + 56) == 2 || !*(_DWORD *)(v6 + 52)) )
    {
      *(_DWORD *)(v6 + 52) = 0;
      std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (__stdcall *)(GamingAudio::SessionInfoItem *),&void GamingAudio::SessionInfoItemDeleter(GamingAudio::SessionInfoItem *),wistd::integral_constant<unsigned int,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t>>>>::erase(
        v1,
        v7,
        4 * i + *v1);
      v2 = 1;
    }
  }
  return v2;
}

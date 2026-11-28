/*
 * XREFs of ?_Reallocate@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@IAEXI@Z @ 0x101DDEEB
 * Callers:
 *     ?GetSortedUniqueProcessList@BroadcastDVRComponent@@AAEXABV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@AAV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@3@@Z @ 0x101DAB28 (-GetSortedUniqueProcessList@BroadcastDVRComponent@@AAEXABV-$vector@U-$pair@KVString@Internal@Win.c)
 *     ?_Reserve@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@IAEXI@Z @ 0x101DDFE7 (-_Reserve@-$vector@VString@Internal@Windows@@V-$allocator@VString@Internal@Windows@@@std@@@std@@.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     ??$_Uninit_move@PAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAVSessionInfoItem@GamingAudio@@P6GXPAV12@@Z$1?SessionInfoItemDeleter@2@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAV12@PAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@PAV12@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAVSessionInfoItem@GamingAudio@@P6GXPAV12@@Z$1?SessionInfoItemDeleter@2@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAV12@PAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@V12@@std@@YGPAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAVSessionInfoItem@GamingAudio@@P6GXPAV12@@Z$1?SessionInfoItemDeleter@2@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAV12@PAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@PAV12@00AAU?$_Wrap_alloc@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAVSessionInfoItem@GamingAudio@@P6GXPAV12@@Z$1?SessionInfoItemDeleter@2@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAV12@PAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x101D81B8 (--$_Uninit_move@PAV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAVSessionInfoItem@Gaming.c)
 */

HSTRING *__thiscall std::vector<Windows::Internal::String>::_Reallocate(HSTRING **this, unsigned int a2)
{
  HSTRING **v2; // ebx
  HSTRING *v3; // edi
  HSTRING *v4; // eax
  HSTRING *v5; // ecx
  HSTRING *v6; // esi
  HSTRING *result; // eax
  HSTRING **v8; // [esp-4h] [ebp-2Ch]
  int v9; // [esp+10h] [ebp-18h]
  int v10; // [esp+10h] [ebp-18h]
  HSTRING *v11; // [esp+14h] [ebp-14h]

  v2 = this;
  v3 = 0;
  if ( a2 )
  {
    if ( a2 > 0x3FFFFFFF || (v4 = (HSTRING *)operator new(4 * a2), this = v8, (v3 = v4) == 0) )
      std::_Xbad_alloc();
  }
  std::_Uninit_move<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (__stdcall *)(GamingAudio::SessionInfoItem *),&void GamingAudio::SessionInfoItemDeleter(GamingAudio::SessionInfoItem *),wistd::integral_constant<unsigned int,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t>>> *,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (__stdcall *)(GamingAudio::SessionInfoItem *),&void GamingAudio::SessionInfoItemDeleter(GamingAudio::SessionInfoItem *),wistd::integral_constant<unsigned int,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t>>> *,std::allocator<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (__stdcall *)(GamingAudio::SessionInfoItem *),&void GamingAudio::SessionInfoItemDeleter(GamingAudio::SessionInfoItem *),wistd::integral_constant<unsigned int,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t>>>>,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (__stdcall *)(GamingAudio::SessionInfoItem *),&void GamingAudio::SessionInfoItemDeleter(GamingAudio::SessionInfoItem *),wistd::integral_constant<unsigned int,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t>>>>(
    *v2,
    v2[1],
    v3,
    (int)this,
    (int)this,
    v9);
  v5 = v2[1];
  v11 = v5;
  v6 = *v2;
  v10 = v5 - *v2;
  if ( *v2 )
  {
    if ( v6 != v5 )
    {
      do
      {
        if ( *v6 )
        {
          WindowsDeleteString(*v6);
          v5 = v11;
        }
        ++v6;
      }
      while ( v6 != v5 );
      v6 = *v2;
    }
    operator delete(v6);
  }
  v2[2] = &v3[a2];
  result = &v3[v10];
  v2[1] = result;
  *v2 = v3;
  return result;
}

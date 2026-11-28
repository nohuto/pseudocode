/*
 * XREFs of ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QBE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?ReleaseMutex@details@wil@@YGX0@ZU?$integral_constant@I$01@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@@2@PAKKH@Z @ 0x6990E25D
 * Callers:
 *     ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SGJPBDPAPAV123@@Z @ 0x6990CBE8 (-Acquire@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SGJPBDPA.c)
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SGJPBDPAPAV123@@Z @ 0x6990E106 (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SGJPBDPA.c)
 *     ?Release@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QAEXXZ @ 0x69967FC1 (-Release@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QAEXXZ.c)
 *     ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QAEXXZ @ 0x6996C577 (-Release@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QAEXXZ.c)
 *     ?InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x699A01AE (-InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedLis.c)
 *     ?ConsolidateNewMenuExtensions@@YGJXZ @ 0x69C763EC (-ConsolidateNewMenuExtensions@@YGJXZ.c)
 *     ?ShouldUpdateExtCache@CNewMenu@@AAE_NXZ @ 0x69C78ED9 (-ShouldUpdateExtCache@CNewMenu@@AAE_NXZ.c)
 *     ?_InitMenuPopup@CNewMenu@@AAEHPAUHMENU__@@@Z @ 0x69C7B6FE (-_InitMenuPopup@CNewMenu@@AAEHPAUHMENU__@@@Z.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x69A1DB76 (-_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

_DWORD *__thiscall wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::acquire(
        HANDLE *this,
        _DWORD *a2,
        int a3,
        int a4,
        int a5)
{
  HANDLE v5; // edi
  HANDLE v6; // esi
  DWORD v7; // eax
  int v8; // ecx
  _DWORD *result; // eax
  void *v10; // [esp+0h] [ebp-8h]
  unsigned int v11; // [esp+4h] [ebp-4h]
  const char *savedregs; // [esp+8h] [ebp+0h]

  v5 = *this;
  v6 = 0;
  v7 = WaitForSingleObjectEx(*this, 0xFFFFFFFF, 0);
  v8 = 128;
  if ( v7 != 258 )
  {
    if ( !v7 )
    {
LABEL_3:
      v6 = v5;
      goto LABEL_4;
    }
    if ( v7 != 128 )
      wil::details::in1diag3::_FailFast_Unexpected(
        (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v10,
        v11,
        savedregs);
  }
  if ( !v7 || v7 == v8 )
    goto LABEL_3;
LABEL_4:
  result = a2;
  *a2 = v6;
  return result;
}

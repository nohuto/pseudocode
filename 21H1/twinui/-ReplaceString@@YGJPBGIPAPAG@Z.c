/*
 * XREFs of ?ReplaceString@@YGJPBGIPAPAG@Z @ 0x1036C892
 * Callers:
 *     ?RemoveQuickLink@CDataTransferBrokerCallbacks@@UAGJPBG000@Z @ 0x10369570 (-RemoveQuickLink@CDataTransferBrokerCallbacks@@UAGJPBG000@Z.c)
 *     ?SaveQuickLink@CDataTransferBrokerCallbacks@@UAGJPBG000KPAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x103697B0 (-SaveQuickLink@CDataTransferBrokerCallbacks@@UAGJPBG000KPAUIQuickLink@ShareTarget@DataTransfer@A.c)
 *     ?CopyFrom@CQuickLinkInfoPriv@@QAEJABV1@@Z @ 0x1036BF87 (-CopyFrom@CQuickLinkInfoPriv@@QAEJABV1@@Z.c)
 *     ?CopyTo@CQuickLinkInfoPriv@@QAEJPAUQUICK_LINK_INFO_PRIV@@@Z @ 0x1036C162 (-CopyTo@CQuickLinkInfoPriv@@QAEJPAUQUICK_LINK_INFO_PRIV@@@Z.c)
 *     ?_GenerateThumbnailFileName@CQuickLinkInfoPriv@@AAEJXZ @ 0x1036D14F (-_GenerateThumbnailFileName@CQuickLinkInfoPriv@@AAEJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __userpurge ReplaceString@<eax>(
        int a1@<edx>,
        unsigned __int16 *a2@<ecx>,
        unsigned __int16 *a3,
        unsigned int a4,
        unsigned __int16 **a5)
{
  signed int v5; // ebx
  unsigned __int16 *v6; // esi
  signed int v7; // edi
  int v8; // ecx
  size_t v10; // [esp-4h] [ebp-20h]
  void *v11; // [esp-4h] [ebp-20h]
  unsigned __int16 *v12; // [esp+Ch] [ebp-10h] BYREF
  int v13; // [esp+10h] [ebp-Ch]
  int v14; // [esp+14h] [ebp-8h]
  unsigned __int16 *v15; // [esp+18h] [ebp-4h]

  v5 = 0;
  v15 = a2;
  v13 = 0;
  v14 = 0;
  v6 = 0;
  v12 = 0;
  if ( a2 )
  {
    LODWORD(v10) = a1 - 1;
    v7 = _wcsnlen(a2, v10);
  }
  else
  {
    v7 = 0;
  }
  if ( v7 <= 0 )
    goto LABEL_7;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v12);
  v13 = -1;
  v14 = -1;
  v5 = _AllocStringWorker<CTCoAllocPolicy>(v15, v7, v8, &v12);
  if ( v5 >= 0 )
  {
    v6 = v12;
LABEL_7:
    v12 = 0;
    v14 = 0;
    v13 = 0;
    v11 = *(void **)a3;
    *(_DWORD *)a3 = v6;
    CoTaskMemFree(v11);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v12);
  return v5;
}

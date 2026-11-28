/*
 * XREFs of ??1CFSIDLData@@UEAA@XZ @ 0x1802B7480
 * Callers:
 *     ??_GCFSIDLData@@UEAAPEAXI@Z @ 0x1802B7540 (--_GCFSIDLData@@UEAAPEAXI@Z.c)
 *     ??_GCBitBucketData@@EEAAPEAXI@Z @ 0x180340530 (--_GCBitBucketData@@EEAAPEAXI@Z.c)
 *     _CNetFolderDataObj::CNetFolderDataObj_::_1_::dtor$0 @ 0x180478D30 (_CNetFolderDataObj--CNetFolderDataObj_--_1_--dtor$0.c)
 *     ??_GCNetFolderDataObj@@EEAAPEAXI@Z @ 0x180478E20 (--_GCNetFolderDataObj@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800B1000 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$integr.c)
 */

void __fastcall CFSIDLData::~CFSIDLData(wil::details **this, void *a2)
{
  wil::details *v3; // rcx

  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
    this + 263,
    a2);
  v3 = this[262];
  if ( v3 )
    CoTaskMemFree(v3);
  CIDLDataObj::~CIDLDataObj((CIDLDataObj *)this);
}

/*
 * XREFs of ?IsRecentlyInstalled@CAssocHandler@@UEAAHXZ @ 0x1802A5F80
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800614DC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAssocHandler::IsRecentlyInstalled(CAssocHandler *this)
{
  int (__fastcall *v2)(CAssocHandler *, _QWORD, LPVOID *); // rbx
  LPVOID pv; // [rsp+30h] [rbp-238h] BYREF
  unsigned int v5; // [rsp+38h] [rbp-230h] BYREF
  unsigned __int16 v6[264]; // [rsp+40h] [rbp-228h] BYREF

  if ( !*((_BYTE *)this + 192) )
  {
    *((_WORD *)this + 96) = 1;
    if ( (*((_DWORD *)this + 6) & 0x210) == 0 )
    {
      pv = 0LL;
      v2 = *(int (__fastcall **)(CAssocHandler *, _QWORD, LPVOID *))(*(_QWORD *)this + 32LL);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &pv,
        0LL);
      if ( v2(this, 0LL, &pv) >= 0
        && (int)StringCchPrintfW(v6, 260LL, L"%s_%s", pv, *((_QWORD *)this + 4)) >= 0
        && (SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\ApplicationAssociationToasts",
              v6,
              &v5) < 0
         || v5) )
      {
        *((_BYTE *)this + 193) = 1;
      }
      if ( pv )
        CoTaskMemFree(pv);
    }
  }
  return *((unsigned __int8 *)this + 193);
}

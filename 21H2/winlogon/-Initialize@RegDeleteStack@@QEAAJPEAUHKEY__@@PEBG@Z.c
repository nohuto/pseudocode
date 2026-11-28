/*
 * XREFs of ?Initialize@RegDeleteStack@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x14003CFC0
 * Callers:
 *     ?SafeRegDeleteTree@@YAJPEAUHKEY__@@PEBG@Z @ 0x14003D37C (-SafeRegDeleteTree@@YAJPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x14002F868 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ??2@YAPEAX_K@Z @ 0x140038814 (--2@YAPEAX_K@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x14003D6DC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-FreeProcessHeap@details@wil@@YAX0@ZU.c)
 */

__int64 __fastcall RegDeleteStack::Initialize(RegDeleteStack *this, HKEY a2, const unsigned __int16 *a3)
{
  _QWORD *v6; // rax
  __int64 v7; // rdx
  HKEY *v8; // rcx
  _QWORD *v9; // rax

  if ( !a3 )
    return 87LL;
  if ( *(_QWORD *)this )
    return 1359LL;
  v6 = operator new(0x2008uLL);
  if ( v6 )
  {
    v7 = 512LL;
    v8 = (HKEY *)(v6 + 1);
    *v6 = 512LL;
    v9 = v6 + 1;
    do
    {
      *v9 = 0LL;
      v9[1] = 0LL;
      v9 += 2;
      --v7;
    }
    while ( v7 );
  }
  else
  {
    v8 = 0LL;
  }
  *(_QWORD *)this = v8;
  if ( !v8 )
    return 8LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    v8,
    HKEY_LOCAL_MACHINE);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    *(_QWORD *)this + 8LL,
    a3);
  *((_DWORD *)this + 2) = 0;
  return 0LL;
}

/*
 * XREFs of ?UnsubscribeFromServices@EnterpriseChromeServiceProvider@@UAGJPAUIServiceProvider@@@Z @ 0x10239A70
 * Callers:
 *     <none>
 * Callees:
 *     ??1last_error_context@wil@@QAE@XZ @ 0x100AE63A (--1last_error_context@wil@@QAE@XZ.c)
 *     ?StopEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AAEXXZ @ 0x1012309D (-StopEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AAEXXZ.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?delete_wnf_subscription_state@details@wil@@YGXPAUwnf_subscription_state_base@12@@Z @ 0x101B65A0 (-delete_wnf_subscription_state@details@wil@@YGXPAUwnf_subscription_state_base@12@@Z.c)
 */

int __userpurge EnterpriseChromeServiceProvider::UnsubscribeFromServices@<eax>(
        struct wil::details::wnf_subscription_state_base *a1@<esi>,
        EnterpriseChromeServiceProvider *this,
        struct IServiceProvider *a3)
{
  wil::details *v3; // ebx
  DWORD LastError; // esi
  _BYTE v7[4]; // [esp+8h] [ebp-10h] BYREF
  DWORD v8; // [esp+Ch] [ebp-Ch]
  void (__stdcall *v9)(wil::details *, struct wil::details::wnf_subscription_state_base *); // [esp+10h] [ebp-8h] BYREF
  int v10; // [esp+14h] [ebp-4h] BYREF

  v3 = (wil::details *)*((_DWORD *)this + 25);
  if ( v3 )
  {
    LastError = GetLastError();
    wil::details::delete_wnf_subscription_state(v3, a1);
    SetLastError(LastError);
  }
  *((_DWORD *)this + 25) = 0;
  if ( *((_DWORD *)this + 26) )
  {
    v10 = *((_DWORD *)this + 26);
    v7[0] = 0;
    v8 = GetLastError();
    v9 = wil::details::delete_wnf_subscription_state;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v9, &v10);
    wil::last_error_context::~last_error_context((wil::last_error_context *)v7);
  }
  *((_DWORD *)this + 26) = 0;
  EnterpriseChromeServiceProvider::StopEnterpriseChromeManagerThread((EnterpriseChromeServiceProvider *)((char *)this - 12));
  return 0;
}

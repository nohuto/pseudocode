/*
 * XREFs of ?_RecoverViews@ComponentUIPlugin@@AAEJXZ @ 0x101F19A5
 * Callers:
 *     ?PerformDelayedInitialization@ComponentUIPlugin@@UAGJXZ @ 0x101EFB80 (-PerformDelayedInitialization@ComponentUIPlugin@@UAGJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _lambda_30ce3b6c027ff675be5888da247f6978_::operator() @ 0x101320A8 (_lambda_30ce3b6c027ff675be5888da247f6978_--operator().c)
 */

void *__thiscall ComponentUIPlugin::_RecoverViews(ComponentUIPlugin *this)
{
  CEnumerableObjectCollection **v1; // edi
  void *v2; // eax
  void *v3; // esi
  int v5; // ebx
  CEnumerableObjectCollection *v6; // edi
  void *v7; // eax
  int v8; // [esp-8h] [ebp-3Ch]
  unsigned int v9; // [esp+0h] [ebp-34h]
  const char *v10; // [esp+4h] [ebp-30h]
  int v11; // [esp+8h] [ebp-2Ch]
  ComponentUIPlugin *v12[2]; // [esp+10h] [ebp-24h] BYREF
  ComponentUIPlugin *v13; // [esp+18h] [ebp-1Ch]
  CEnumerableObjectCollection **v14; // [esp+1Ch] [ebp-18h]
  unsigned int v15; // [esp+20h] [ebp-14h] BYREF
  int v16[3]; // [esp+24h] [ebp-10h] BYREF
  int v17; // [esp+30h] [ebp-4h]
  int retaddr; // [esp+38h] [ebp+4h]

  v13 = this;
  v1 = (CEnumerableObjectCollection **)((char *)this + 140);
  v8 = *((_DWORD *)this + 35);
  v14 = (CEnumerableObjectCollection **)((char *)this + 140);
  v2 = (void *)(*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v8 + 12))(
                 *(_DWORD *)(*(_DWORD *)v8 + 12),
                 v8,
                 &v15);
  v3 = v2;
  if ( (int)v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      721,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v2,
      v9,
      v10,
      v11);
    return v3;
  }
  v5 = 0;
  if ( v15 )
  {
    while ( 1 )
    {
      v16[0] = 0;
      v17 = 0;
      v6 = *v1;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v16);
      v7 = (void *)(*(int (__thiscall **)(_DWORD, CEnumerableObjectCollection *, int, GUID *, int *))(*(_DWORD *)v6 + 16))(
                     *(_DWORD *)(*(_DWORD *)v6 + 16),
                     v6,
                     v5,
                     &_GUID_f4a53d68_890b_4931_bdbf_71158377eece,
                     v16);
      v3 = v7;
      if ( (int)v7 < 0 )
        break;
      v12[0] = (ComponentUIPlugin *)v16;
      v12[1] = v13;
      lambda_30ce3b6c027ff675be5888da247f6978_::operator()(v12);
      v17 = -1;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v16);
      v1 = v14;
      if ( ++v5 >= v15 )
        goto LABEL_7;
    }
    wil::details::in1diag3::Return_Hr(
      725,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v7,
      v9,
      v10,
      v11);
    v17 = -1;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v16);
    return v3;
  }
LABEL_7:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v1);
  return 0;
}

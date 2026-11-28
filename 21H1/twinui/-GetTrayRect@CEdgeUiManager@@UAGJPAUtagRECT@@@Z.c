/*
 * XREFs of ?GetTrayRect@CEdgeUiManager@@UAGJPAUtagRECT@@@Z @ 0x10233500
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _MicrosoftTelemetryAssertTriggeredNoArgs@0 @ 0x103BCF42 (_MicrosoftTelemetryAssertTriggeredNoArgs@0.c)
 */

HRESULT __stdcall CEdgeUiManager::GetTrayRect(CEdgeUiManager *this, struct tagRECT *lprc)
{
  HRESULT v2; // esi
  int v4; // edx
  int v5; // eax
  int v6; // eax
  int v7; // eax
  LONG v8; // eax
  LONG v9; // eax
  LONG v10; // eax
  struct tagRECT *v11; // edi
  unsigned int v12; // [esp+0h] [ebp-38h]
  const char *v13; // [esp+4h] [ebp-34h]
  int v14; // [esp+8h] [ebp-30h]
  void *ppvOut; // [esp+Ch] [ebp-2Ch] BYREF
  struct tagRECT *v16; // [esp+10h] [ebp-28h]
  LONG v17; // [esp+14h] [ebp-24h]
  LONG v18; // [esp+18h] [ebp-20h]
  LONG v19; // [esp+1Ch] [ebp-1Ch]
  LONG v20; // [esp+20h] [ebp-18h]
  LONG v21; // [esp+24h] [ebp-14h] BYREF
  LONG v22; // [esp+28h] [ebp-10h]
  LONG v23; // [esp+2Ch] [ebp-Ch]
  LONG v24; // [esp+30h] [ebp-8h]
  int retaddr; // [esp+3Ch] [ebp+4h]

  v16 = lprc;
  if ( !SetRectEmpty(lprc) )
  {
    v2 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      1514,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (void *)0x80070057,
      v12,
      v13,
      v14);
    return v2;
  }
  if ( !IsRectEmpty((const RECT *)this + 7) )
  {
    ppvOut = 0;
    v21 = 0;
    v22 = 0;
    v23 = 0;
    v24 = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
    v2 = IUnknown_QueryService(
           *((IUnknown **)this - 15),
           &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           &ppvOut);
    if ( v2 < 0 )
    {
      v4 = 1525;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        v4,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
        (void *)v2,
        v12,
        v13,
        v14);
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
      return v2;
    }
    v2 = (*(int (__thiscall **)(_DWORD, void *, LONG *))(*(_DWORD *)ppvOut + 36))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 36),
           ppvOut,
           &v21);
    if ( v2 < 0 )
    {
      v4 = 1526;
      goto LABEL_9;
    }
    v5 = *((_DWORD *)this + 68);
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( !v6 )
      {
        v17 = v21;
        v18 = v22;
        v19 = v23;
        v10 = *((_DWORD *)this + 29);
LABEL_21:
        v11 = v16;
        v20 = v10;
        v16->left = v17;
        v11 = (struct tagRECT *)((char *)v11 + 4);
        v11->left = v18;
        v11 = (struct tagRECT *)((char *)v11 + 4);
        v11->left = v19;
        v11->top = v20;
        goto LABEL_22;
      }
      v7 = v6 - 1;
      if ( v7 )
      {
        if ( v7 != 1 )
        {
          MicrosoftTelemetryAssertTriggeredNoArgs();
LABEL_22:
          Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
          return 0;
        }
        v17 = v21;
        v8 = *((_DWORD *)this + 31);
      }
      else
      {
        v17 = *((_DWORD *)this + 30);
        v8 = v22;
      }
      v18 = v8;
      v9 = v23;
    }
    else
    {
      v17 = v21;
      v18 = v22;
      v9 = *((_DWORD *)this + 28);
    }
    v19 = v9;
    v10 = v24;
    goto LABEL_21;
  }
  return 0;
}

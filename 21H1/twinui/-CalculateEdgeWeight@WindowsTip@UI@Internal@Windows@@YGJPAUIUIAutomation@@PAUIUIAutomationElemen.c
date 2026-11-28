/*
 * XREFs of ?CalculateEdgeWeight@WindowsTip@UI@Internal@Windows@@YGJPAUIUIAutomation@@PAUIUIAutomationElement@@1W4WindowsTipAlignmentPreference@1234@PAUtagRECT@@@Z @ 0x10396C19
 * Callers:
 *     ?PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJXZ @ 0x103992D3 (-PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100A8C90 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __ftol2_sse @ 0x10153DB1 (__ftol2_sse.c)
 */

int __fastcall Windows::Internal::UI::WindowsTip::CalculateEdgeWeight(int *a1, int a2, int a3, int a4, tagRECT *a5)
{
  int v6; // esi
  void *v7; // eax
  int v8; // edi
  void *v9; // eax
  int v10; // ebx
  int v11; // esi
  LONG v12; // eax
  LONG v13; // edx
  LONG v14; // esi
  LONG v15; // edx
  LONG v16; // esi
  LONG v17; // edx
  LONG v18; // eax
  LONG v19; // edx
  LONG bottom; // esi
  LONG left; // edx
  LONG top; // esi
  LONG right; // edx
  unsigned int v25; // [esp+0h] [ebp-6Ch]
  const char *v26; // [esp+4h] [ebp-68h]
  int v27; // [esp+8h] [ebp-64h]
  int v29; // [esp+1Ch] [ebp-50h] BYREF
  float v30; // [esp+20h] [ebp-4Ch]
  int v31; // [esp+24h] [ebp-48h] BYREF
  int v32; // [esp+28h] [ebp-44h] BYREF
  int v33; // [esp+2Ch] [ebp-40h] BYREF
  float v34; // [esp+30h] [ebp-3Ch]
  _DWORD v35[4]; // [esp+34h] [ebp-38h] BYREF
  RECT rc; // [esp+44h] [ebp-28h] BYREF
  RECT rcSrc; // [esp+54h] [ebp-18h] BYREF
  int retaddr; // [esp+70h] [ebp+4h]

  memset(&rcSrc, 0, sizeof(rcSrc));
  v6 = a2;
  v7 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)a2 + 172))(
                 *(_DWORD *)(*(_DWORD *)a2 + 172),
                 a2,
                 v35);
  v8 = (int)v7;
  if ( (int)v7 >= 0 )
  {
    v31 = v6;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v31);
    v32 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v32);
    v9 = (void *)(*(int (__thiscall **)(_DWORD, int *, int *))(*a1 + 56))(*(_DWORD *)(*a1 + 56), a1, &v32);
    v8 = (int)v9;
    if ( (int)v9 >= 0 )
    {
      v33 = 0;
      v29 = 0;
      v30 = 0.5;
      while ( 1 )
      {
        v10 = v32;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v33);
        if ( (*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v10 + 12))(
               *(_DWORD *)(*(_DWORD *)v10 + 12),
               v10,
               v6,
               &v33) < 0
          || !v33 )
        {
          break;
        }
        if ( (*(int (__thiscall **)(_DWORD, int, RECT *))(*(_DWORD *)v33 + 172))(
               *(_DWORD *)(*(_DWORD *)v33 + 172),
               v33,
               &rc) >= 0
          && !IsRectEmpty(&rc) )
        {
          v34 = (float)(v35[0] - rc.left);
          rcSrc.left += (int)(v34 / v30);
          v34 = (float)(v35[1] - rc.top);
          rcSrc.top += (int)(v34 / v30);
          v34 = (float)(rc.right - v35[2]);
          rcSrc.right += (int)(v34 / v30);
          v34 = (float)(rc.bottom - v35[3]);
          rcSrc.bottom += (int)(v34 / v30);
        }
        Microsoft::WRL::ComPtr<IApplicationView>::operator=(&v31, &v33);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v33);
        v11 = *a1;
        v30 = v30 * 10.0;
        if ( (*(int (__thiscall **)(_DWORD, int *, int, int, int *))(v11 + 12))(
               *(_DWORD *)(v11 + 12),
               a1,
               a3,
               v33,
               &v29) >= 0 )
        {
          if ( v29 )
            break;
        }
        v6 = v31;
      }
      switch ( a4 )
      {
        case 16:
          top = rcSrc.top;
          if ( rcSrc.top >= rcSrc.bottom )
            top = rcSrc.bottom;
          right = rcSrc.right;
          if ( rcSrc.right >= top )
          {
            right = rcSrc.top;
            if ( rcSrc.top >= rcSrc.bottom )
              right = rcSrc.bottom;
          }
          rcSrc.left = right - 1;
          break;
        case 32:
          bottom = rcSrc.top;
          if ( rcSrc.top >= rcSrc.bottom )
            bottom = rcSrc.bottom;
          left = rcSrc.left;
          if ( rcSrc.left >= bottom )
          {
            left = rcSrc.top;
            if ( rcSrc.top >= rcSrc.bottom )
              left = rcSrc.bottom;
          }
          rcSrc.right = left - 1;
          break;
        case 48:
          v18 = rcSrc.left;
          v19 = rcSrc.left;
          if ( rcSrc.left <= rcSrc.right )
            v19 = rcSrc.right;
          rcSrc.top += v19;
          if ( rcSrc.left <= rcSrc.right )
            v18 = rcSrc.right;
          rcSrc.bottom += v18;
          break;
        case 64:
          v16 = rcSrc.left;
          if ( rcSrc.left >= rcSrc.right )
            v16 = rcSrc.right;
          v17 = rcSrc.bottom;
          if ( rcSrc.bottom >= v16 )
          {
            v17 = rcSrc.left;
            if ( rcSrc.left >= rcSrc.right )
              v17 = rcSrc.right;
          }
          rcSrc.top = v17 - 1;
          break;
        case 128:
          v14 = rcSrc.left;
          if ( rcSrc.left >= rcSrc.right )
            v14 = rcSrc.right;
          v15 = rcSrc.top;
          if ( rcSrc.top >= v14 )
          {
            v15 = rcSrc.left;
            if ( rcSrc.left >= rcSrc.right )
              v15 = rcSrc.right;
          }
          rcSrc.bottom = v15 - 1;
          break;
        case 192:
          v12 = rcSrc.top;
          v13 = rcSrc.top;
          if ( rcSrc.top <= rcSrc.bottom )
            v13 = rcSrc.bottom;
          rcSrc.left += v13;
          if ( rcSrc.top <= rcSrc.bottom )
            v12 = rcSrc.bottom;
          rcSrc.right += v12;
          break;
      }
      if ( CopyRect(a5, &rcSrc) )
      {
        v8 = 0;
      }
      else
      {
        v8 = -2147467259;
        wil::details::in1diag3::Return_Hr(
          456,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (void *)0x80004005,
          v25,
          v26,
          v27);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v33);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        392,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v9,
        v25,
        v26,
        v27);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v32);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v31);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      388,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      v7,
      v25,
      v26,
      v27);
  }
  return v8;
}

/*
 * XREFs of ??R_lambda_e6160fcc46720d8ef360271d3aeb77f7_@@QBEJPAUIUICommand@Popups@UI@Windows@@@Z @ 0x102C67C2
 * Callers:
 *     ?Invoke@?$DelegateInvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_e6160fcc46720d8ef360271d3aeb77f7_@@$0?0PAUIUICommand@234@@?$DelegateArgTraits@P8IUICommandInvokedHandler@Popups@UI@Windows@@AGJPAUIUICommand@234@@Z@Details@WRL@Microsoft@@UAGJPAUIUICommand@Popups@UI@Windows@@@Z @ 0x102C6C00 (-Invoke@-$DelegateInvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_e6160fcc467.c)
 * Callees:
 *     ??$As@UIPropertyValue@Foundation@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1009FDB8 (--$As@UIPropertyValue@Foundation@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QBEJV-$ComPtr.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x100ADA67 (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Micr.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall _lambda_e6160fcc46720d8ef360271d3aeb77f7_::operator()(Microsoft::WRL::WeakRef *this, int a2)
{
  int v3; // eax
  int v4; // esi
  int v6; // [esp+8h] [ebp-10h] BYREF
  struct IInspectable *v7; // [esp+Ch] [ebp-Ch] BYREF
  int v8; // [esp+10h] [ebp-8h] BYREF
  CHostExperienceManager *v9; // [esp+14h] [ebp-4h] BYREF

  v7 = 0;
  v3 = Microsoft::WRL::WeakRef::As<IInspectable>(this, &v7);
  v4 = v3;
  if ( v7 && v3 >= 0 )
  {
    v9 = 0;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v9);
    v4 = (*(int (__thiscall **)(_DWORD, int, CHostExperienceManager **))(*(_DWORD *)a2 + 40))(
           *(_DWORD *)(*(_DWORD *)a2 + 40),
           a2,
           &v9);
    if ( v4 >= 0 )
    {
      v8 = 0;
      v4 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::IPropertyValue>(&v9, (int)&v8);
      if ( v4 >= 0 )
      {
        v4 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v8 + 48))(*(_DWORD *)(*(_DWORD *)v8 + 48), v8, &v6);
        if ( v4 >= 0 )
          *(_DWORD *)(*((_DWORD *)this + 1) + 40) = v6;
      }
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v8);
    }
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v9);
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CHostExperienceManager **)&v7);
  return v4;
}

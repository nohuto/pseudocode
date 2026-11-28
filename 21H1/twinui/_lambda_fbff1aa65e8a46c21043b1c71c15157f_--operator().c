/*
 * XREFs of _lambda_fbff1aa65e8a46c21043b1c71c15157f_::operator() @ 0x100A8DE7
 * Callers:
 *     wil::ResultFromException__lambda_fbff1aa65e8a46c21043b1c71c15157f___ @ 0x100CF15A (wil--ResultFromException__lambda_fbff1aa65e8a46c21043b1c71c15157f___.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?push_back@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@QAEX$$QAUShellExperienceView@@@Z @ 0x100A8E6C (-push_back@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@QAEX$$Q.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

int __thiscall lambda_fbff1aa65e8a46c21043b1c71c15157f_::operator()(RTL_SRWLOCK **this)
{
  RTL_SRWLOCK *v2; // edi
  int result; // eax
  PVOID Ptr; // [esp+10h] [ebp-20h] BYREF
  HSTRING string; // [esp+14h] [ebp-1Ch]
  char v6; // [esp+18h] [ebp-18h]
  void (__stdcall *v7)(PSRWLOCK); // [esp+1Ch] [ebp-14h] BYREF
  RTL_SRWLOCK *v8; // [esp+20h] [ebp-10h] BYREF
  int v9; // [esp+2Ch] [ebp-4h]

  v2 = *this + 40;
  AcquireSRWLockExclusive(v2);
  v7 = (void (__stdcall *)(PSRWLOCK))v2;
  v9 = 0;
  Ptr = this[1]->Ptr;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&Ptr);
  string = 0;
  v6 = 0;
  LOBYTE(v9) = 1;
  std::vector<ShellExperienceView>::push_back(&Ptr);
  WindowsDeleteString(string);
  string = 0;
  result = Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&Ptr);
  v9 = -1;
  if ( v2 )
  {
    v8 = v2;
    v7 = ReleaseSRWLockExclusive;
    return wistd::invoke<int (__stdcall *)(void *),void * &>(&v7, &v8);
  }
  return result;
}

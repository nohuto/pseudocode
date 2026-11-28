/*
 * XREFs of ?CreateApplicationUserModelIdFromPackageData@WindowsTip@UI@Internal@Windows@@YGJPBG0PAPAG@Z @ 0x1039754B
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QAEJPBG0@Z @ 0x1039A2D3 (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QAEJPBG0@Z.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z @ 0x100B2F05 (-Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

int __userpurge Windows::Internal::UI::WindowsTip::CreateApplicationUserModelIdFromPackageData@<eax>(
        const WCHAR *a1@<edx>,
        const WCHAR *a2@<ecx>,
        Windows::Internal::UI::WindowsTip *this,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        unsigned __int16 **a6)
{
  int v6; // ebx
  void *v9; // eax
  int v10; // eax
  PWSTR v11; // ecx
  SIZE_T v13; // [esp-4h] [ebp-20h]
  unsigned int v14; // [esp+0h] [ebp-1Ch]
  const char *v15; // [esp+4h] [ebp-18h]
  unsigned int v16; // [esp+8h] [ebp-14h]
  void (__stdcall *v17)(LPVOID); // [esp+Ch] [ebp-10h] BYREF
  PWSTR v18; // [esp+10h] [ebp-Ch] BYREF
  UINT32 applicationUserModelIdLength; // [esp+14h] [ebp-8h] BYREF
  PWSTR v20; // [esp+18h] [ebp-4h]
  int retaddr; // [esp+20h] [ebp+4h]

  v6 = 0;
  LODWORD(v13) = 260;
  *(_DWORD *)this = 0;
  v20 = (PWSTR)CoTaskMemAlloc(v13);
  applicationUserModelIdLength = 130;
  v9 = (void *)FormatApplicationUserModelId(a2, a1, &applicationUserModelIdLength, v20);
  if ( v9 )
  {
    v10 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            v9,
            v14,
            v15,
            v16);
    v11 = v20;
    v6 = v10;
  }
  else
  {
    v11 = 0;
    *(_DWORD *)this = v20;
  }
  if ( v11 )
  {
    v18 = v11;
    v17 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v17, &v18);
  }
  return v6;
}

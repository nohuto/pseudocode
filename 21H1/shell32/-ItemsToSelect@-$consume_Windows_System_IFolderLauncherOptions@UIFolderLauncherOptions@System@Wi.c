/*
 * XREFs of ?ItemsToSelect@?$consume_Windows_System_IFolderLauncherOptions@UIFolderLauncherOptions@System@Windows@winrt@@@impl@winrt@@QBE?AU?$IVector@UIStorageItem@Storage@Windows@winrt@@@Collections@Foundation@Windows@3@XZ @ 0x6998A670
 * Callers:
 *     _lambda_01adee06db5a4eebd69b039dad2ba595_::operator() @ 0x6998A322 (_lambda_01adee06db5a4eebd69b039dad2ba595_--operator().c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?check_hresult@winrt@@YGXUhresult@1@@Z @ 0x69982202 (-check_hresult@winrt@@YGXUhresult@1@@Z.c)
 */

unsigned int *__thiscall winrt::impl::consume_Windows_System_IFolderLauncherOptions<winrt::Windows::System::IFolderLauncherOptions>::ItemsToSelect(
        int *this,
        unsigned int *a2)
{
  int v2; // ecx
  int v3; // eax
  unsigned int *result; // eax
  unsigned int v5; // [esp+Ch] [ebp-8h] BYREF

  v5 = (unsigned int)a2;
  v2 = *this;
  v5 = 0;
  v3 = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v2 + 24))(
         *(_DWORD *)(*(_DWORD *)v2 + 24),
         v2,
         &v5);
  winrt::check_hresult(v3);
  result = a2;
  *a2 = v5;
  return result;
}

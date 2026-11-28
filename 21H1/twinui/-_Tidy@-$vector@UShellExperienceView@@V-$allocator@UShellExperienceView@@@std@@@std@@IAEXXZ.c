/*
 * XREFs of ?_Tidy@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IAEXXZ @ 0x100EBFDC
 * Callers:
 *     ?Close@CShellExperienceDispatcher@@UAGJXZ @ 0x100EBED0 (-Close@CShellExperienceDispatcher@@UAGJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall std::vector<ShellExperienceView>::_Tidy(int *this)
{
  int v2; // esi
  int v3; // ebx
  int result; // eax

  v2 = *this;
  if ( *this )
  {
    v3 = this[1];
    if ( v2 != v3 )
    {
      do
      {
        WindowsDeleteString(*(HSTRING *)(v2 + 4));
        *(_DWORD *)(v2 + 4) = 0;
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v2);
        v2 += 12;
      }
      while ( v2 != v3 );
      v2 = *this;
    }
    operator delete((void *)v2);
    result = 0;
    *this = 0;
    this[1] = 0;
    this[2] = 0;
  }
  return result;
}

/*
 * XREFs of ?Release@?$CRefCountedObject@VHString@Wrappers@WRL@Microsoft@@@@UAGKXZ @ 0x1039F450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CRefCountedObject<Microsoft::WRL::Wrappers::HString>::Release(int a1)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 && a1 )
  {
    WindowsDeleteString(*(HSTRING *)(a1 + 4));
    *(_DWORD *)(a1 + 4) = 0;
    operator delete((void *)a1);
  }
  return v1;
}

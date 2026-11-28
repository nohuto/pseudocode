/*
 * XREFs of ?GetSizeMax@CByValueOperationInterrupt@@UAGJPAT_ULARGE_INTEGER@@@Z @ 0x69BD2610
 * Callers:
 *     ?GetSizeMax@CByValueOperationInterrupt@@WBA@AGJPAT_ULARGE_INTEGER@@@Z @ 0x699B0F20 (-GetSizeMax@CByValueOperationInterrupt@@WBA@AGJPAT_ULARGE_INTEGER@@@Z.c)
 *     ?GetSizeMax@CByValueConfirmationInterrupt@@UAGJPAT_ULARGE_INTEGER@@@Z @ 0x69BD25B0 (-GetSizeMax@CByValueConfirmationInterrupt@@UAGJPAT_ULARGE_INTEGER@@@Z.c)
 *     ?GetSizeMax@CByValueSingleConflictInterrupt@@UAGJPAT_ULARGE_INTEGER@@@Z @ 0x69BD2650 (-GetSizeMax@CByValueSingleConflictInterrupt@@UAGJPAT_ULARGE_INTEGER@@@Z.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x6992442A (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 */

int __stdcall CByValueOperationInterrupt::GetSizeMax(CByValueOperationInterrupt *this, union _ULARGE_INTEGER *a2)
{
  int v2; // ecx
  int v3; // edi
  int v4; // ecx

  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_DWORD *)this + 5);
  v3 = *(_DWORD *)(v2 + 4);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_DWORD *)this + 9);
  a2->QuadPart = (unsigned int)(2 * (v3 + *(_DWORD *)(v4 + 4)) + 8);
  return 0;
}

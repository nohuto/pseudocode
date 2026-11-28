/*
 * XREFs of _Microsoft::Diagnostics::Utils::FileSystem::ReadCompressedFile_::_1_::catch$12 @ 0x1802B7F5D
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18015BF4C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::ReadCompressedFile_::_1_::catch_12(wil *a1, __int64 a2)
{
  *(_DWORD *)(a2 + 48) = wil::ResultFromCaughtException(a1);
  return 0LL;
}

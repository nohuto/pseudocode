/*
 * XREFs of ?IsRegisteredProtocol@@YG_NPBG@Z @ 0x6996797C
 * Callers:
 *     ?EnsureEntry@CUrlCapabilityCache@@QAEJPBGAAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x69926471 (-EnsureEntry@CUrlCapabilityCache@@QAEJPBGAAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall IsRegisteredProtocol(const WCHAR *this)
{
  return SHRegGetValueW(HKEY_CLASSES_ROOT, this, L"URL Protocol", 0xFFFF, 0, 0, 0) == 0;
}

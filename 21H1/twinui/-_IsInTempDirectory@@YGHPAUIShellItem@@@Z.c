/*
 * XREFs of ?_IsInTempDirectory@@YGHPAUIShellItem@@@Z @ 0x103CF231
 * Callers:
 *     ?SetLastVisitedFolder@@YGJPBG0PAUIShellItem@@@Z @ 0x103CF0F0 (-SetLastVisitedFolder@@YGJPBG0PAUIShellItem@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _CoTaskMemFree@4 @ 0x10126CBA (_CoTaskMemFree@4.c)
 */

int __thiscall _IsInTempDirectory(void *this)
{
  int IsTemporaryW; // edi
  LPVOID pv; // [esp+8h] [ebp-4h] BYREF

  IsTemporaryW = 0;
  if ( (*(int (__thiscall **)(_DWORD, void *, int, LPVOID *))(*(_DWORD *)this + 20))(
         *(_DWORD *)(*(_DWORD *)this + 20),
         this,
         -2147123200,
         &pv) >= 0 )
  {
    IsTemporaryW = PathIsTemporaryW(pv);
    CoTaskMemFree(pv);
  }
  return IsTemporaryW;
}

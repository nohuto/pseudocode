/*
 * XREFs of ?EnsureEventHooks@EnterpriseChromeManager@@AAEJXZ @ 0x1023A3A8
 * Callers:
 *     ?RuntimeClassInitialize@EnterpriseChromeManager@@QAEJPAUIApplicationViewCollection@@PAUIImmersiveApplicationNotificationService@@@Z @ 0x1023A627 (-RuntimeClassInitialize@EnterpriseChromeManager@@QAEJPAUIApplicationViewCollection@@PAUIImmersiv.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?DestroyEventHooks@EnterpriseChromeManager@@AAEXXZ @ 0x1023A37C (-DestroyEventHooks@EnterpriseChromeManager@@AAEXXZ.c)
 */

int __thiscall EnterpriseChromeManager::EnsureEventHooks(EnterpriseChromeManager *this)
{
  int v1; // esi
  HWINEVENTHOOK *v2; // edi
  unsigned int v3; // ebx
  HWINEVENTHOOK v4; // eax
  unsigned int v6; // [esp+0h] [ebp-10h]
  const char *v7; // [esp+4h] [ebp-Ch]
  int v8; // [esp+8h] [ebp-8h]
  int retaddr; // [esp+14h] [ebp+4h]

  v1 = 0;
  v2 = (HWINEVENTHOOK *)((char *)this + 216);
  v3 = 0;
  while ( 1 )
  {
    if ( !*v2 )
    {
      v4 = SetWinEventHook(dword_10081140[v3], dword_10081140[v3], 0, g_winEventProc, 0, 0, 1u);
      *v2 = v4;
      if ( !v4 )
        break;
    }
    ++v3;
    ++v2;
    if ( v3 >= 3 )
      return v1;
  }
  v1 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    269,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromemanager.cpp",
    (void *)0x8007000E,
    v6,
    v7,
    v8);
  EnterpriseChromeManager::DestroyEventHooks(this);
  return v1;
}

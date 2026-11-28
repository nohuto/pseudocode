/*
 * XREFs of ?DestroyEventHooks@EnterpriseChromeManager@@AAEXXZ @ 0x1023A37C
 * Callers:
 *     ??1EnterpriseChromeManager@@UAE@XZ @ 0x1023A0A2 (--1EnterpriseChromeManager@@UAE@XZ.c)
 *     ?Destroy@EnterpriseChromeManager@@UAGJXZ @ 0x1023A2E0 (-Destroy@EnterpriseChromeManager@@UAGJXZ.c)
 *     ?EnsureEventHooks@EnterpriseChromeManager@@AAEJXZ @ 0x1023A3A8 (-EnsureEventHooks@EnterpriseChromeManager@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall EnterpriseChromeManager::DestroyEventHooks(EnterpriseChromeManager *this)
{
  HWINEVENTHOOK *v1; // esi
  HWINEVENTHOOK *v2; // edi

  v1 = (HWINEVENTHOOK *)((char *)this + 216);
  v2 = (HWINEVENTHOOK *)((char *)this + 228);
  while ( v1 != v2 )
  {
    if ( *v1 )
    {
      UnhookWinEvent(*v1);
      *v1 = 0;
    }
    ++v1;
  }
}

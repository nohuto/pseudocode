/*
 * XREFs of _DestroyHashItemTableCallback@12 @ 0x6996AD37
 * Callers:
 *     ?_CleanupProcessAttachStuff@@YGHXZ @ 0x699587FC (-_CleanupProcessAttachStuff@@YGHXZ.c)
 *     ??1CIconCache@@AAE@XZ @ 0x69AA57A0 (--1CIconCache@@AAE@XZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _EnumHashItems@12 @ 0x69A10E64 (_EnumHashItems@12.c)
 */

void __thiscall DestroyHashItemTableCallback(void **hMem, int a2)
{
  void *v3; // edi
  _DWORD v4[2]; // [esp+8h] [ebp-Ch] BYREF

  v4[0] = 0;
  v4[1] = 0;
  EnterCriticalSection(&g_csHashTable);
  if ( hMem )
    v3 = *hMem;
  else
    v3 = 0;
  if ( v3 || dword_69D43B20 && (v3 = *(void **)dword_69D43B20, hMem = (void **)dword_69D43B20, dword_69D43B20 = 0, v3) )
  {
    EnumHashItems(v4);
    LocalFree(v3);
  }
  if ( hMem )
    LocalFree(hMem);
  LeaveCriticalSection(&g_csHashTable);
}

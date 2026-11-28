/*
 * XREFs of ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x103E4D37
 * Callers:
 *     ?GetPsmKeyFromProcessToken@CallerIdentity@@YGJPAXPAPAG@Z @ 0x103E4E59 (-GetPsmKeyFromProcessToken@CallerIdentity@@YGJPAXPAPAG@Z.c)
 *     ?ValidateParams@@YGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBGPAPAG@Z @ 0x103E9AD4 (-ValidateParams@@YGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBGPAPAG@Z.c)
 * Callees:
 *     ?SizeTAdd@@YGJIIPAI@Z @ 0x100ADB44 (-SizeTAdd@@YGJIIPAI@Z.c)
 *     ?StringCchCopyNExW@@YGJPAGIPBGIPAPAGPAIK@Z @ 0x100B4C50 (-StringCchCopyNExW@@YGJPAGIPBGIPAPAGPAIK@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x10307484 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 */

int __stdcall _AllocStringWorker<CTLocalAllocPolicy>(
        unsigned __int16 *a1,
        unsigned int a2,
        int a3,
        unsigned __int16 **a4)
{
  int v4; // ecx
  int v5; // esi
  const unsigned __int16 *v7; // [esp-Ch] [ebp-18h]
  unsigned int v8; // [esp-8h] [ebp-14h]
  unsigned __int16 **v9; // [esp-4h] [ebp-10h]
  unsigned int v10; // [esp+0h] [ebp-Ch]
  unsigned int *v11; // [esp+0h] [ebp-Ch]
  unsigned int *v12; // [esp+4h] [ebp-8h]
  unsigned int v13; // [esp+4h] [ebp-8h]
  unsigned int v14; // [esp+8h] [ebp-4h] BYREF

  *a4 = 0;
  v5 = SizeTAdd(1, a2, (int *)&v14, v10, v12);
  if ( v5 >= 0 )
  {
    v5 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v4, 0, v14, a4);
    if ( v5 >= 0 )
      StringCchCopyNExW(v14, *a4, a1, a2, v7, v8, v9, v11, v13);
  }
  return v5;
}

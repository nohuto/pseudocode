/*
 * XREFs of ?LoadStringAlloc@@YGJIPAPAG@Z @ 0x104056B5
 * Callers:
 *     ?_LaunchTapSend@DeviceHierarchy@@AAEXXZ @ 0x10405CA7 (-_LaunchTapSend@DeviceHierarchy@@AAEXXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __fastcall LoadStringAlloc(int a1, unsigned __int16 **a2)
{
  unsigned int v4; // kr00_4
  WCHAR Buffer[256]; // [esp+8h] [ebp-204h] BYREF

  *a2 = 0;
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x2535u, Buffer, 255) - 1) > 0xFE )
    return -2147024774;
  v4 = wcslen((const unsigned __int16 *)Buffer);
  return _AllocStringWorker<CTCoAllocPolicy>((unsigned __int16 *)Buffer, v4, v4, a2);
}

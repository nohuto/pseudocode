/*
 * XREFs of __EH_prolog3_catch_align @ 0x10153CB6
 * Callers:
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QAEAAV01@J@Z @ 0x1024FB46 (--6-$basic_ostream@GU-$char_traits@G@std@@@std@@QAEAAV01@J@Z.c)
 * Callees:
 *     <none>
 */

_DWORD *__usercall _EH_prolog3_catch_align@<eax>(int a1@<eax>, int a2, int a3, int a4)
{
  void *v6; // esp
  _DWORD v8[3]; // [esp-4h] [ebp-Ch] BYREF

  v8[1] = a1;
  v8[2] = -1;
  v6 = alloca(a2);
  v8[0] = a4;
  return v8;
}

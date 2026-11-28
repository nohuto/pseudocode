/*
 * XREFs of ??_E?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1801DB0B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAA@XZ @ 0x1801DADD8 (--1-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAA@XZ.c)
 */

Microsoft::WRL::Details *__fastcall Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::`vector deleting destructor'(
        Microsoft::WRL::Details *a1,
        struct Microsoft::WRL::Details::ModuleBase *a2,
        const unsigned __int16 *a3,
        bool a4)
{
  char v4; // bl

  v4 = (char)a2;
  Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::~Module<1,Microsoft::WRL::Details::DefaultModule<5>>(
    a1,
    a2,
    a3,
    a4);
  if ( (v4 & 1) != 0 )
    CZeroInitNew::operator delete(a1, (const struct std::nothrow_t *)8);
  return a1;
}

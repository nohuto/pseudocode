/*
 * XREFs of ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MBE?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AAVios_base@2@GJ@Z @ 0x10255EB0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_Ifmt@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@ABAPADPADPBDH@Z @ 0x10255669 (-_Ifmt@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@ABAPADPADPBDH@Z.c)
 *     ?_Iput@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@ABA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AAVios_base@2@GPADI@Z @ 0x1025585A (-_Iput@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@ABA-AV-$ostreambuf_i.c)
 */

int __thiscall std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::do_put(
        void *this,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        char *Format)
{
  size_t v9; // [esp-14h] [ebp-6Ch]
  size_t v10; // [esp-Ch] [ebp-64h]
  char Buffer[64]; // [esp+Ch] [ebp-4Ch] BYREF
  _BYTE v12[8]; // [esp+4Ch] [ebp-Ch] BYREF

  HIDWORD(v10) = std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Ifmt(
                   (int)this,
                   v12,
                   "ld",
                   *(_DWORD *)(a5 + 20));
  LODWORD(v10) = 64;
  LODWORD(v9) = _sprintf_s(Buffer, v10, Format);
  std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Iput(
    (int)this,
    a2,
    a3,
    a4,
    a5,
    a6,
    Buffer,
    v9);
  return a2;
}

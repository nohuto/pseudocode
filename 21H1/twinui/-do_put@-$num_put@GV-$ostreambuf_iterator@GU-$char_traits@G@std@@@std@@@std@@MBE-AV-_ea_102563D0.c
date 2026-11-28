/*
 * XREFs of ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MBE?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AAVios_base@2@G_K@Z @ 0x102563D0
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
        char *Format,
        int a8)
{
  size_t v10; // [esp-18h] [ebp-70h]
  size_t v11; // [esp-10h] [ebp-68h]
  char Buffer[64]; // [esp+Ch] [ebp-4Ch] BYREF
  _BYTE v13[8]; // [esp+4Ch] [ebp-Ch] BYREF

  HIDWORD(v11) = std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Ifmt(
                   (int)this,
                   v13,
                   "Lu",
                   *(_DWORD *)(a5 + 20));
  LODWORD(v11) = 64;
  LODWORD(v10) = _sprintf_s(Buffer, v11, Format, a8);
  std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Iput(
    (int)this,
    a2,
    a3,
    a4,
    a5,
    a6,
    Buffer,
    v10);
  return a2;
}

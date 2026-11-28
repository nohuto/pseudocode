/*
 * XREFs of ?Create@CChangeRegistration@@SGPAV1@PAUHWND__@@IKKKJHPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69970A82
 * Callers:
 *     ?s_SendRogueRegistration@CChangeRouterProxy@@CGKPAUHWND__@@IKKJHPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AB4DD2 (-s_SendRogueRegistration@CChangeRouterProxy@@CGKPAUHWND__@@IKKJHPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?_Init@CChangeRegistration@@AAEHPAUHWND__@@IKJHPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69944A3A (-_Init@CChangeRegistration@@AAEHPAUHWND__@@IKJHPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ??_GCChangeRegistration@@QAEPAXI@Z @ 0x699709A0 (--_GCChangeRegistration@@QAEPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

struct CChangeRegistration *__userpurge CChangeRegistration::Create@<eax>(
        unsigned int a1@<edx>,
        HWND a2@<ecx>,
        HWND a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        struct _ITEMIDLIST_ABSOLUTE *a8,
        int a9,
        const struct _ITEMIDLIST_ABSOLUTE *a10)
{
  CChangeRegistration *v12; // esi
  unsigned int v13; // ecx

  v12 = (CChangeRegistration *)operator new(0xCu, (const struct std::nothrow_t *)&std::nothrow);
  if ( v12 )
  {
    *(_DWORD *)v12 = 0;
    *((_DWORD *)v12 + 1) = a3;
    *((_DWORD *)v12 + 2) = a4;
  }
  else
  {
    v12 = 0;
  }
  if ( v12 && !CChangeRegistration::_Init(v12, (int)v12, a2, a1, a5, a6, a7, a8) )
  {
    CChangeRegistration::`scalar deleting destructor'(v12, v13);
    return 0;
  }
  return v12;
}

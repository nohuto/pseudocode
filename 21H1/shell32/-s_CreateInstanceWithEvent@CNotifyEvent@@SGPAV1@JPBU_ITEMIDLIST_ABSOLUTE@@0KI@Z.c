/*
 * XREFs of ?s_CreateInstanceWithEvent@CNotifyEvent@@SGPAV1@JPBU_ITEMIDLIST_ABSOLUTE@@0KI@Z @ 0x69970CA2
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x699404E0 (-NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_MaybeAddEvent@CCollapsingClient@@AAEHPAVCNotifyEvent@@H@Z @ 0x69943B10 (-_MaybeAddEvent@CCollapsingClient@@AAEHPAVCNotifyEvent@@H@Z.c)
 * Callees:
 *     ?Release@CNotifyEvent@@QAEKXZ @ 0x698F9FF9 (-Release@CNotifyEvent@@QAEKXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?_InitNotifyEvent@CNotifyEvent@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69991096 (-_InitNotifyEvent@CNotifyEvent@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 */

struct CNotifyEvent *__userpurge CNotifyEvent::s_CreateInstanceWithEvent@<eax>(
        const struct _ITEMIDLIST_ABSOLUTE *a1@<edx>,
        int a2@<ecx>,
        struct _ITEMIDLIST_ABSOLUTE *a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        const struct _ITEMIDLIST_ABSOLUTE *a5,
        unsigned int a6,
        unsigned int a7)
{
  CNotifyEvent *v9; // esi

  v9 = (CNotifyEvent *)operator new(0x18u, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    *((_DWORD *)v9 + 1) = 0;
    *((_DWORD *)v9 + 2) = 0;
    *((_DWORD *)v9 + 3) = a4;
    *(_DWORD *)v9 = a2;
    *((_DWORD *)v9 + 4) = a5;
    *((_DWORD *)v9 + 5) = 1;
  }
  else
  {
    v9 = 0;
  }
  if ( v9 && CNotifyEvent::_InitNotifyEvent(v9, a1, a3) < 0 )
  {
    CNotifyEvent::Release(v9);
    return 0;
  }
  return v9;
}

/*
 * XREFs of ?_PostTriggerEditEvent@CEditElement@@AAEXW4STATEEVENT_REASON@EditStateEvent@@PBG@Z @ 0x69BF4062
 * Callers:
 *     ?Cancel@CEditElement@@UAGJXZ @ 0x69BF3820 (-Cancel@CEditElement@@UAGJXZ.c)
 *     ?Commit@CEditElement@@UAGJH@Z @ 0x69BF3840 (-Commit@CEditElement@@UAGJH@Z.c)
 *     ?OnFocusChangeIS@CEditElement@@UAGJPAUIUnknown@@H@Z @ 0x69BF3D70 (-OnFocusChangeIS@CEditElement@@UAGJPAUIUnknown@@H@Z.c)
 *     ?OnInvokeVerb@CEditElement@@UAGJPBG@Z @ 0x69BF3DC0 (-OnInvokeVerb@CEditElement@@UAGJPBG@Z.c)
 *     ?OnStateChange@CEditElement@@UAGJHPAH@Z @ 0x69BF3F20 (-OnStateChange@CEditElement@@UAGJHPAH@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

void __userpurge CEditElement::_PostTriggerEditEvent(
        DirectUI::Element *a1@<ecx>,
        int a2@<esi>,
        char *a3,
        const unsigned __int16 *a4)
{
  HANDLE ProcessHeap; // eax
  char **v6; // eax
  char **v7; // esi
  unsigned int v8; // kr00_4
  SIZE_T v9; // [esp-8h] [ebp-14h]

  if ( !*((_BYTE *)a1 + 288) )
  {
    HIDWORD(v9) = a2;
    LODWORD(v9) = 28;
    ProcessHeap = GetProcessHeap();
    v6 = (char **)HeapAlloc(ProcessHeap, 8u, v9);
    v7 = v6;
    if ( v6 )
    {
      v6[1] = 0;
      *v6 = (char *)a1;
      v6[1] = (char *)CEditElement::TriggerEditState;
      v6[5] = a3;
      if ( a4 )
      {
        v8 = wcslen(a4);
        _AllocStringWorker<CTCoAllocPolicy>(a4, v8, v8, v7 + 6);
      }
      else
      {
        v6[6] = 0;
      }
      DirectUI::Element::_PostEvent(a1, (struct DirectUI::Event *)v7, 33784);
    }
  }
}

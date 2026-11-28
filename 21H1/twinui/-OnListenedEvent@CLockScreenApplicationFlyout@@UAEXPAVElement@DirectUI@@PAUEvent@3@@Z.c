/*
 * XREFs of ?OnListenedEvent@CLockScreenApplicationFlyout@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x102B1090
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ??8@YG_NABVUID@@ABQ6G?AV0@XZ@Z @ 0x101A9B9B (--8@YG_NABVUID@@ABQ6G-AV0@XZ@Z.c)
 */

void __thiscall CLockScreenApplicationFlyout::OnListenedEvent(
        CLockScreenApplicationFlyout *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  _WORD *v4; // ecx
  _WORD *v5; // edx
  unsigned __int16 v7; // si
  DirectUI::Element *v8; // ecx
  unsigned __int16 *AccName; // edx
  int v10; // ecx
  unsigned __int16 *v11; // eax
  signed int v12; // eax
  DirectUI::Value *v13; // ecx
  unsigned __int16 ID; // si
  void *v15; // [esp-8h] [ebp-18h]
  void *v16; // [esp-8h] [ebp-18h]
  unsigned __int16 *v17; // [esp+8h] [ebp-8h] BYREF
  struct DirectUI::Value *v18; // [esp+Ch] [ebp-4h] BYREF

  if ( !*((_BYTE *)this + 612) && a3 && *((_DWORD *)a3 + 3) == 2 )
  {
    if ( *((_DWORD *)a3 + 1) == TileActivatedEvent::TileActivated )
    {
      *((_DWORD *)this + 13) = 3;
      v4 = (_WORD *)*((_DWORD *)a3 + 5);
      v5 = v4 + 1;
      while ( *v4++ )
        ;
      *((_DWORD *)this + 151) = _AllocStringWorker<CTCoAllocPolicy>(
                                  *((unsigned __int16 **)a3 + 5),
                                  v4 - v5,
                                  v4 - v5,
                                  (unsigned __int16 **)this + 12);
      goto LABEL_17;
    }
    v18 = (struct DirectUI::Value *)DirectUI::TouchButton::Click;
    if ( operator==((_DWORD *)a3 + 1, &v18)
      && (v7 = DirectUI::Element::GetID(*(DirectUI::Element **)a3), v7 == (unsigned __int16)StrToID(L"LockScreenPackage")) )
    {
      *((_DWORD *)this + 13) = 4;
      v8 = *(DirectUI::Element **)a3;
      v18 = 0;
      AccName = (unsigned __int16 *)DirectUI::Element::GetAccName(v8, &v18);
      v17 = AccName;
      v11 = AccName + 1;
      do
        LOWORD(v10) = *AccName++;
      while ( (_WORD)v10 );
      v12 = _AllocStringWorker<CTCoAllocPolicy>(v17, AccName - v11, v10, (unsigned __int16 **)this + 12);
      v15 = (void *)*((_DWORD *)this + 152);
      *((_DWORD *)this + 151) = v12;
      *((_BYTE *)this + 612) = 1;
      SetEvent(v15);
      v13 = v18;
      *((_BYTE *)a3 + 8) = 1;
      if ( v13 )
      {
        v18 = 0;
        DirectUI::Value::Release(v13);
      }
    }
    else
    {
      v17 = (unsigned __int16 *)DirectUI::TouchButton::Click;
      if ( operator==((_DWORD *)a3 + 1, &v17) )
      {
        ID = DirectUI::Element::GetID(*(DirectUI::Element **)a3);
        if ( ID == (unsigned __int16)StrToID(L"LockScreenRemoveApp") )
        {
          *((_DWORD *)this + 151) = 0;
          *((_DWORD *)this + 13) = 2;
LABEL_17:
          v16 = (void *)*((_DWORD *)this + 152);
          *((_BYTE *)this + 612) = 1;
          SetEvent(v16);
          *((_BYTE *)a3 + 8) = 1;
        }
      }
    }
  }
}

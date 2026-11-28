/*
 * XREFs of ?OnBurnUpdate@CCDBurn@@QAGJPAUIDispatch@@0@Z @ 0x69A2A881
 * Callers:
 *     ?Update@CBurnEventHandler@@UAGJPAUIDispatch@@0@Z @ 0x69A2B870 (-Update@CBurnEventHandler@@UAGJPAUIDispatch@@0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??0?$CComQIPtr@UIDiscFormat2Data@@$1?_GUID_27354153_9f64_5b0f_8f00_5d77afbe261e@@3U__s_GUID@@B@ATL@@QAE@PAUIUnknown@@@Z @ 0x69A27C99 (--0-$CComQIPtr@UIDiscFormat2Data@@$1-_GUID_27354153_9f64_5b0f_8f00_5d77afbe261e@@3U__s_GUID@@B@A.c)
 *     ??0?$CComQIPtr@UIDiscFormat2DataEventArgs@@$1?_GUID_2735413d_7f64_5b0f_8f00_5d77afbe261e@@3U__s_GUID@@B@ATL@@QAE@PAUIUnknown@@@Z @ 0x69A27CC9 (--0-$CComQIPtr@UIDiscFormat2DataEventArgs@@$1-_GUID_2735413d_7f64_5b0f_8f00_5d77afbe261e@@3U__s_.c)
 *     ?_SetProgress@CCDBurn@@AAEXK@Z @ 0x69A336A1 (-_SetProgress@CCDBurn@@AAEXK@Z.c)
 *     ?_SetStatus@CCDBurn@@AAEXI@Z @ 0x69A336D5 (-_SetStatus@CCDBurn@@AAEXI@Z.c)
 *     ?_SetTimeRemaining@CCDBurn@@AAEXJ@Z @ 0x69A33731 (-_SetTimeRemaining@CCDBurn@@AAEXJ@Z.c)
 */

int __userpurge CCDBurn::OnBurnUpdate@<eax>(
        _DWORD **a1@<edx>,
        CCDBurn *a2@<ecx>,
        CCDBurn *this,
        struct IDispatch *a4,
        struct IDispatch *a5)
{
  int v6; // edi
  void *v7; // eax
  int v8; // esi
  signed int v9; // eax
  int v10; // esi
  int v11; // eax
  int v13; // [esp+10h] [ebp-24h]
  unsigned int v14; // [esp+14h] [ebp-20h] BYREF
  unsigned int v15; // [esp+18h] [ebp-1Ch] BYREF
  void *v16; // [esp+1Ch] [ebp-18h] BYREF
  void *v17; // [esp+20h] [ebp-14h] BYREF
  int v18; // [esp+30h] [ebp-4h]

  v6 = 0;
  v13 = 0;
  if ( !*((_DWORD *)a2 + 155) )
  {
    ATL::CComQIPtr<IDiscFormat2DataEventArgs,&__s_GUID const _GUID_2735413d_7f64_5b0f_8f00_5d77afbe261e>::CComQIPtr<IDiscFormat2DataEventArgs,&__s_GUID const _GUID_2735413d_7f64_5b0f_8f00_5d77afbe261e>(
      &v17,
      (_DWORD **)this);
    v18 = 2;
    v7 = v17;
    if ( !v17 )
    {
LABEL_26:
      v18 = 3;
      goto LABEL_27;
    }
    v13 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v17 + 68))(
            *(_DWORD *)(*(_DWORD *)v17 + 68),
            v17,
            &v15);
    if ( v13 >= 0 && (v15 & 0x80000000) == 0 )
    {
      if ( (int)v15 <= 3 )
      {
        *((_DWORD *)a2 + 170) = v15;
        goto LABEL_25;
      }
      if ( v15 == 4 )
      {
        CCDBurn::_SetStatus(a2, 0x311Bu);
        if ( *((_DWORD *)a2 + 170) != 4 )
        {
          (*(void (__thiscall **)(_DWORD, void *, _DWORD *))(*(_DWORD *)v17 + 64))(
            *(_DWORD *)(*(_DWORD *)v17 + 64),
            v17,
            (_DWORD *)a2 + 171);
          (*(void (__thiscall **)(_DWORD, void *, _DWORD *))(*(_DWORD *)v17 + 32))(
            *(_DWORD *)(*(_DWORD *)v17 + 32),
            v17,
            (_DWORD *)a2 + 172);
          *((_DWORD *)a2 + 172) -= *((_DWORD *)a2 + 173);
          v6 = 0;
          *((_DWORD *)a2 + 170) = 4;
        }
        (*(void (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v17 + 40))(
          *(_DWORD *)(*(_DWORD *)v17 + 40),
          v17,
          &v14);
        v9 = *((_DWORD *)a2 + 173);
        if ( (int)v14 >= v9 )
        {
          v10 = v14 - v9;
          v16 = (void *)1;
          v11 = *((_DWORD *)a2 + 172);
          if ( v11 > 0 && v10 <= v11 )
          {
            v6 = MulDiv(v10, 900, *((_DWORD *)a2 + 172));
            v16 = (void *)(MulDiv(*((_DWORD *)a2 + 172) - v10, *((_DWORD *)a2 + 171), *((_DWORD *)a2 + 172)) + 1);
          }
          CCDBurn::_SetProgress(a2, v6 + 50);
          CCDBurn::_SetTimeRemaining(a2, (unsigned int)v16);
        }
        goto LABEL_25;
      }
      v8 = 5;
      if ( v15 == 5 )
      {
        if ( *((_DWORD *)a2 + 170) == 5 )
          goto LABEL_25;
        CCDBurn::_SetStatus(a2, 0x311Du);
        CCDBurn::_SetProgress(a2, 0x3B6u);
      }
      else
      {
        v8 = 6;
        if ( v15 != 6 || *((_DWORD *)a2 + 170) == 6 )
          goto LABEL_25;
        CCDBurn::_SetStatus(a2, 0x311Eu);
        CCDBurn::_SetProgress(a2, 0x3E8u);
        CCDBurn::_SetTimeRemaining(a2, 0);
      }
      *((_DWORD *)a2 + 170) = v8;
    }
LABEL_25:
    v7 = v17;
    goto LABEL_26;
  }
  ATL::CComQIPtr<IDiscFormat2Data,&__s_GUID const _GUID_27354153_9f64_5b0f_8f00_5d77afbe261e>::CComQIPtr<IDiscFormat2Data,&__s_GUID const _GUID_27354153_9f64_5b0f_8f00_5d77afbe261e>(
    &v16,
    a1);
  v18 = 0;
  v7 = v16;
  if ( v16 )
  {
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v16 + 168))(*(_DWORD *)(*(_DWORD *)v16 + 168), v16);
    CCDBurn::_SetTimeRemaining(a2, 0);
    v7 = v16;
  }
  v18 = 1;
LABEL_27:
  if ( v7 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  return v13;
}

/*
 * XREFs of ?_InsertFilters@CFilterControl@@AAEJH@Z @ 0x69A545BC
 * Callers:
 *     ?CreateAndShow@CFilterControl@@UAGJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PAUHWND__@@UtagPOINT@@HHPAUIFilterControlCallback@@PAUIFilterCondition@@@Z @ 0x69A52B50 (-CreateAndShow@CFilterControl@@UAGJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PAUHWND__@@UtagPOIN.c)
 *     ?SetFilterCollection@CFilterControl@@UAGJW4SFCFLAGS@@PAUIObjectCollection@@@Z @ 0x69A536C0 (-SetFilterCollection@CFilterControl@@UAGJW4SFCFLAGS@@PAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _McTemplateU0q_EtwEventWriteTransfer@12 @ 0x69A5281D (_McTemplateU0q_EtwEventWriteTransfer@12.c)
 *     ?_InsertFilter@CFilterControl@@AAEJHPBG@Z @ 0x69A543FB (-_InsertFilter@CFilterControl@@AAEJHPBG@Z.c)
 *     ?_ResetPropCtrlValue@CFilterControl@@AAEJXZ @ 0x69A54A24 (-_ResetPropCtrlValue@CFilterControl@@AAEJXZ.c)
 *     ?_ShowIncrementalProgress@CFilterControl@@AAEJXZ @ 0x69A54A4E (-_ShowIncrementalProgress@CFilterControl@@AAEJXZ.c)
 *     ?_UncheckAllFilters@CFilterControl@@AAEXXZ @ 0x69A54B4B (-_UncheckAllFilters@CFilterControl@@AAEXXZ.c)
 */

int __thiscall CFilterControl::_InsertFilters(CFilterControl *this, int a2)
{
  int v3; // eax
  int v4; // ebx
  int v5; // eax
  int v6; // ecx
  unsigned __int16 *v7; // ecx
  unsigned int v8; // esi
  int inserted; // eax
  int (__thiscall *v10)(_DWORD, _DWORD, int, int, unsigned __int16 **); // ecx
  void (__thiscall *v11)(_DWORD, _DWORD, _DWORD, _DWORD, int, _DWORD); // ecx
  int (__thiscall *v12)(_DWORD, _DWORD, int, _DWORD, int *); // ecx
  int v13; // ecx
  int v14; // eax
  const struct _GUID *v16; // [esp+0h] [ebp-34h]
  const struct _GUID *v17; // [esp+4h] [ebp-30h]
  int v18; // [esp+10h] [ebp-24h] BYREF
  unsigned __int16 *v19; // [esp+14h] [ebp-20h] BYREF
  _BYTE v20[20]; // [esp+18h] [ebp-1Ch] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)FilterControl_InsertFilters_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v20);
  v3 = *((_DWORD *)this + 10);
  v4 = -2147418113;
  if ( v3 )
  {
    (*(void (__thiscall **)(_DWORD, int, int, _DWORD))(*(_DWORD *)v3 + 56))(*(_DWORD *)(*(_DWORD *)v3 + 56), v3, 1, 0);
    v5 = *((_DWORD *)this + 10);
    *((_DWORD *)this + 26) = 1;
    (*(void (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v5 + 24))(*(_DWORD *)(*(_DWORD *)v5 + 24), v5, 1);
    v6 = *((_DWORD *)this + 24);
    if ( v6 )
    {
      v4 = (*(int (__thiscall **)(_DWORD, int, unsigned __int16 **))(*(_DWORD *)v6 + 12))(
             *(_DWORD *)(*(_DWORD *)v6 + 12),
             v6,
             &v19);
      if ( v4 >= 0 )
      {
        v7 = v19;
        if ( v19 )
        {
          *((_DWORD *)this + 5) |= 1u;
          v8 = 0;
          do
          {
            inserted = CFilterControl::_InsertFilter(this, v8++, v7);
            v4 = inserted;
          }
          while ( v8 < (unsigned int)v19 );
        }
      }
    }
    if ( *((_DWORD *)this + 16) )
    {
      if ( *((_DWORD *)this + 30) )
      {
        CFilterControl::_UncheckAllFilters(this);
      }
      else
      {
        v10 = *(int (__thiscall **)(_DWORD, _DWORD, int, int, unsigned __int16 **))(**((_DWORD **)this + 10) + 36);
        if ( v10(v10, *((_DWORD *)this + 10), 1, 1, &v19) >= 0 && v19 )
        {
          if ( IsEqualGUID(v16, v17) )
          {
            v11 = *(void (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, int, _DWORD))(**((_DWORD **)this + 10) + 44);
            v11(v11, *((_DWORD *)this + 10), 0, 0, -1, 0);
          }
          CFilterControl::_ResetPropCtrlValue(this);
        }
      }
    }
    if ( a2 )
      CFilterControl::_ShowIncrementalProgress(this);
    v12 = *(int (__thiscall **)(_DWORD, _DWORD, int, _DWORD, int *))(**((_DWORD **)this + 10) + 36);
    if ( v12(v12, *((_DWORD *)this + 10), 1, 0, &v18) >= 0 && !v18 )
    {
      *((_DWORD *)this + 5) &= ~1u;
      *((_DWORD *)this + 23) = 0;
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0q_EtwEventWriteTransfer(v13, (const EVENT_DESCRIPTOR *)FilterControl_InsertFilters_Info, v18);
    v14 = *((_DWORD *)this + 10);
    *((_DWORD *)this + 26) = 0;
    (*(void (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)v14 + 56))(*(_DWORD *)(*(_DWORD *)v14 + 56), v14, 1, 1);
    if ( (*((_BYTE *)this + 24) & 4) == 0 )
      (*(void (__thiscall **)(_DWORD, _DWORD, int, int))(**((_DWORD **)this + 10) + 60))(
        *(_DWORD *)(**((_DWORD **)this + 10) + 60),
        *((_DWORD *)this + 10),
        1,
        -1);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)FilterControl_InsertFilters_Stop,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v20);
  return v4;
}

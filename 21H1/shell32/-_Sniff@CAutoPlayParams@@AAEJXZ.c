/*
 * XREFs of ?_Sniff@CAutoPlayParams@@AAEJXZ @ 0x69ACF1CF
 * Callers:
 *     ?PromptUser@CAutoPlayParams@@QAEJKPAUHWND__@@@Z @ 0x69ACBD24 (-PromptUser@CAutoPlayParams@@QAEJKPAUHWND__@@@Z.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z @ 0x698A7A68 (-Create@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     ?CanUseVolume@CMtPtLocal@@QBEHXZ @ 0x6993660C (-CanUseVolume@CMtPtLocal@@QBEHXZ.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_IsAutoplayAllowed@CAutoPlayParams@@AAEHKK@Z @ 0x69ACDB13 (-_IsAutoplayAllowed@CAutoPlayParams@@AAEHKK@Z.c)
 *     ?_ParseIntent@CAutoPlayParams@@AAEXPBG0@Z @ 0x69ACE2BB (-_ParseIntent@CAutoPlayParams@@AAEXPBG0@Z.c)
 *     ?_SniffPath@CAutoPlayParams@@AAEJPBG@Z @ 0x69ACF325 (-_SniffPath@CAutoPlayParams@@AAEJPBG@Z.c)
 */

int __thiscall CAutoPlayParams::_Sniff(CAutoPlayParams *this)
{
  int v1; // ebx
  HDPA *v3; // edi
  const unsigned __int16 *v4; // ecx
  int v5; // eax
  int i; // ebx
  struct _DPA *v7; // eax
  int v8; // ecx
  const unsigned __int16 *Ptr; // eax
  int IsAutoplayAllowed; // eax
  int *v11; // ecx
  int v12; // edi
  int v13; // ecx
  INT_PTR v15; // [esp-4h] [ebp-2Ch]
  int v16; // [esp+Ch] [ebp-1Ch]
  _BYTE v17[20]; // [esp+10h] [ebp-18h] BYREF

  v1 = 1;
  v16 = 1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)Shell32_AutoPlay_Sniff_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v17);
  if ( !*((_DWORD *)this + 3) && CMtPtLocal::CanUseVolume(*((CMtPtLocal **)this + 8)) )
  {
    v3 = (HDPA *)((char *)this + 56);
    if ( CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Create((HDPA *)this + 14, 8)
      && CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Create((HDPA *)this + 15, 8) )
    {
      CAutoPlayParams::_ParseIntent(this, *((unsigned __int16 **)this + 5), v4);
      if ( *v3 )
        v5 = *(_DWORD *)*v3;
      else
        v5 = 0;
      if ( v5 )
      {
        for ( i = 0; ; ++i )
        {
          v7 = *v3;
          if ( *v3 )
          {
            v8 = *(_DWORD *)v7;
          }
          else
          {
            v8 = 0;
            v7 = 0;
          }
          if ( i >= v8 )
            break;
          LODWORD(v15) = i;
          Ptr = (const unsigned __int16 *)g_pfn_DPA_GetPtr(v7, v15);
          v16 = CAutoPlayParams::_SniffPath(this, Ptr);
        }
        v1 = v16;
      }
      else
      {
        v1 = CAutoPlayParams::_SniffPath(this, *((const unsigned __int16 **)this + 5));
      }
    }
    if ( *v3 )
    {
      DPA_DestroyCallback(*v3, DPA_ILFreeCB<void>, 0);
      *v3 = 0;
    }
    if ( *((_DWORD *)this + 15) )
    {
      DPA_DestroyCallback(*((HDPA *)this + 15), DPA_ILFreeCB<void>, 0);
      *((_DWORD *)this + 15) = 0;
    }
  }
  IsAutoplayAllowed = CAutoPlayParams::_IsAutoplayAllowed(this, *((_DWORD *)this + 3), 0x40000000u);
  v11 = (int *)*((_DWORD *)this + 9);
  v12 = *v11;
  if ( IsAutoplayAllowed )
    (*(void (__thiscall **)(_DWORD, int *, _DWORD))(v12 + 36))(*(_DWORD *)(v12 + 36), v11, *((_DWORD *)this + 3));
  else
    (*(void (__thiscall **)(_DWORD, _DWORD))(v12 + 40))(*(_DWORD *)(v12 + 40), *((_DWORD *)this + 9));
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v13,
      (const EVENT_DESCRIPTOR *)Shell32_AutoPlay_Sniff_Stop,
      v13,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v17);
  return v1;
}

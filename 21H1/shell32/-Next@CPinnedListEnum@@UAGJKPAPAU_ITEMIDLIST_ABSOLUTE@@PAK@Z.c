/*
 * XREFs of ?Next@CPinnedListEnum@@UAGJKPAPAU_ITEMIDLIST_ABSOLUTE@@PAK@Z @ 0x699169B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?_NextPidlFromStream@CPinnedListEnum@@AAEJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69916A99 (-_NextPidlFromStream@CPinnedListEnum@@AAEJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?v_GetPinStreamVersion@CTaskbandPin@@UAEKXZ @ 0x69916D80 (-v_GetPinStreamVersion@CTaskbandPin@@UAEKXZ.c)
 *     ?v_OpenPinRegStream@CTaskbandPin@@UAEPAUIStream@@K@Z @ 0x699174E0 (-v_OpenPinRegStream@CTaskbandPin@@UAEPAUIStream@@K@Z.c)
 */

int __stdcall CPinnedListEnum::Next(
        CPinnedListEnum *this,
        unsigned int a2,
        struct _ITEMIDLIST_ABSOLUTE **a3,
        unsigned int *a4)
{
  int result; // eax
  int *v5; // edi
  int PidlFromStream; // esi
  CTaskbandPin *v7; // esi
  struct IStream *v8; // eax
  unsigned int (__thiscall *v9)(CTaskbandPin *__hidden); // edi
  int PinStreamVersion; // eax
  int v11; // edi
  unsigned int v12; // eax
  struct IStream *(__thiscall *v13)(CTaskbandPin *__hidden, unsigned int); // [esp+Ch] [ebp-4h]

  if ( a4 )
    *a4 = 0;
  result = *((_DWORD *)this + 3);
  if ( !result )
  {
    v5 = (int *)((char *)this + 16);
    if ( *((_DWORD *)this + 4) )
      goto LABEL_5;
    v7 = (CTaskbandPin *)*((_DWORD *)this + 2);
    v13 = *(struct IStream *(__thiscall **)(CTaskbandPin *__hidden, unsigned int))(*(_DWORD *)v7 + 20);
    if ( v13 == CTaskbandPin::v_OpenPinRegStream )
      v8 = CTaskbandPin::v_OpenPinRegStream(v7, 0);
    else
      v8 = v13(v7, 0);
    *v5 = (int)v8;
    if ( v8 )
    {
      if ( SHIsEmptyStream(v8) )
      {
        SafeRelease<IFolderFilter>((int *)this + 4);
      }
      else
      {
        v9 = *(unsigned int (__thiscall **)(CTaskbandPin *__hidden))(**((_DWORD **)this + 2) + 32);
        if ( v9 == CTaskbandPin::v_GetPinStreamVersion )
          PinStreamVersion = CTaskbandPin::v_GetPinStreamVersion(*((CTaskbandPin **)this + 2));
        else
          PinStreamVersion = v9(*((CTaskbandPin **)this + 2));
        v11 = *((_DWORD *)this + 2);
        *((_DWORD *)this + 6) = PinStreamVersion;
        v12 = (*(int (__thiscall **)(int))(*(_DWORD *)v11 + 40))(v11);
        v5 = (int *)((char *)this + 16);
        *((_DWORD *)this + 5) = *((_DWORD *)this + 6) < v12;
      }
    }
    if ( *v5 )
    {
LABEL_5:
      *a3 = 0;
      PidlFromStream = CPinnedListEnum::_NextPidlFromStream(this, a3);
    }
    else
    {
      PidlFromStream = 1;
    }
    if ( a4 )
      *a4 = PidlFromStream == 0;
    *((_DWORD *)this + 3) = PidlFromStream;
    if ( PidlFromStream )
      SafeRelease<IFolderFilter>(v5);
    return PidlFromStream;
  }
  return result;
}

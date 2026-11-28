/*
 * XREFs of ?_OnMouseHover@CEdgeUiInput@@AAEXUtagPOINT@@@Z @ 0x1023699D
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AAEJIIJ_N@Z @ 0x100A41CB (-_WndProc@CEdgeUiInput@@AAEJIIJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x10118BCD (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIE.c)
 *     ?_SetInputObservation@CEdgeUiInput@@AAEX_N@Z @ 0x102373DA (-_SetInputObservation@CEdgeUiInput@@AAEX_N@Z.c)
 */

void __thiscall CEdgeUiInput::_OnMouseHover(CEdgeUiInput *this, struct tagPOINT a2)
{
  int v3; // edi
  tagPOINT Point; // [esp+4h] [ebp-18h] BYREF
  char *v5; // [esp+Ch] [ebp-10h]
  int v6; // [esp+10h] [ebp-Ch] BYREF
  int v7; // [esp+14h] [ebp-8h] BYREF
  int v8; // [esp+18h] [ebp-4h] BYREF

  v7 = 0;
  if ( Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>((int *)this + 2, (const struct _GUID *)this, &v7) >= 0 )
  {
    v8 = 0;
    v5 = this != 0 ? (char *)((unsigned int)this + 12) : 0;
    v3 = v7;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
    if ( (*(int (__thiscall **)(_DWORD, int, char *, int *))(*(_DWORD *)v3 + 32))(
           *(_DWORD *)(*(_DWORD *)v3 + 32),
           v3,
           v5,
           &v8) >= 0 )
    {
      Point = a2;
      ClientToScreen(*((HWND *)this + 18), &Point);
      v6 = 0;
      if ( (*(int (__thiscall **)(_DWORD, int, LONG, LONG, int *))(*(_DWORD *)v8 + 16))(
             *(_DWORD *)(*(_DWORD *)v8 + 16),
             v8,
             Point.x,
             Point.y,
             &v6) >= 0
        && (v6 & 1) != 0
        && (*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v7 + 36))(*(_DWORD *)(*(_DWORD *)v7 + 36), v7, v5) >= 0 )
      {
        CEdgeUiInput::_SetInputObservation(this, 1);
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v7);
}

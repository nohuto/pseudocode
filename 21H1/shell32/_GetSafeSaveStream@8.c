/*
 * XREFs of _GetSafeSaveStream@8 @ 0x69CB83FD
 * Callers:
 *     _SafeSaveToStream@16 @ 0x69CB880E (_SafeSaveToStream@16.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 */

HRESULT __fastcall GetSafeSaveStream(_DWORD **a1, IStream **a2)
{
  _DWORD **v2; // edi
  HRESULT v4; // edi
  void *v7; // [esp+10h] [ebp-4h] BYREF

  v2 = a1;
  *a2 = 0;
  if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a1)(
         **a1,
         a1,
         &_GUID_8a87781b_39a7_4a1f_aab3_a39b9c34a7d9,
         &v7) >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, void *, IStream **))(*(_DWORD *)v7 + 12))(
           *(_DWORD *)(*(_DWORD *)v7 + 12),
           v7,
           a2);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
    if ( v4 >= 0 )
      return v4;
    v2 = a1;
  }
  v4 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, IStream **))**v2)(
         **v2,
         v2,
         &_GUID_0000000c_0000_0000_c000_000000000046,
         a2);
  if ( v4 >= 0 )
  {
    v4 = IStream_Reset(*a2);
    if ( v4 < 0
      || (v4 = ((int (__thiscall *)(HRESULT (__cdecl *)(IStream *__hidden, ULARGE_INTEGER), IStream *, _DWORD, _DWORD))(*a2)->SetSize)(
                 (*a2)->SetSize,
                 *a2,
                 0,
                 0),
          v4 < 0) )
    {
      SafeRelease<IFolderFilter>((int *)a2);
    }
  }
  return v4;
}

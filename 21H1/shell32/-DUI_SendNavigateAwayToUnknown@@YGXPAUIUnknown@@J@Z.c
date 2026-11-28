/*
 * XREFs of ?DUI_SendNavigateAwayToUnknown@@YGXPAUIUnknown@@J@Z @ 0x698BB010
 * Callers:
 *     ?DUI_WalkIUnknownElements@@YGXPAVElement@DirectUI@@P6GXPAUIUnknown@@J@ZJ@Z @ 0x698BB0C0 (-DUI_WalkIUnknownElements@@YGXPAVElement@DirectUI@@P6GXPAUIUnknown@@J@ZJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?OnNavigateAway@CDUISizerElement@@UAGJXZ @ 0x698B71B0 (-OnNavigateAway@CDUISizerElement@@UAGJXZ.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

void __stdcall DUI_SendNavigateAwayToUnknown(struct IUnknown *a1, int a2)
{
  int v2; // ebx
  bool v3; // zf
  int (__stdcall *v4)(CDUISizerElement *); // esi
  int v5; // ebx
  size_t v6; // [esp-4h] [ebp-54h]
  CDUISizerElement *v7; // [esp+10h] [ebp-40h] BYREF
  int v8; // [esp+14h] [ebp-3Ch]
  _WORD v9[2]; // [esp+18h] [ebp-38h] BYREF
  char v10; // [esp+1Ch] [ebp-34h]
  __int16 v11; // [esp+1Eh] [ebp-32h]
  int v12; // [esp+30h] [ebp-20h]
  int v13; // [esp+34h] [ebp-1Ch]
  int v14; // [esp+38h] [ebp-18h]
  int v15; // [esp+3Ch] [ebp-14h]
  int v16; // [esp+44h] [ebp-Ch]
  int v17; // [esp+48h] [ebp-8h]

  if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, CDUISizerElement **))a1->QueryInterface)(
         a1->QueryInterface,
         a1,
         &_GUID_1d3293bc_ec01_400f_8179_8de5d53abeb7,
         &v7) >= 0 )
  {
    v2 = *((_DWORD *)WPP_GLOBAL_Control + 14);
    v3 = *((_QWORD *)WPP_GLOBAL_Control + 7) == 0LL;
    v8 = *((_DWORD *)WPP_GLOBAL_Control + 15);
    if ( !v3 )
    {
      LODWORD(v6) = 54;
      memset(&v9[1], 0, v6);
      v9[0] = 56;
      v11 = 7;
      v16 = 0x20000;
      v10 = 1;
      v12 = ShellDuiTraceGuid[0];
      v13 = ShellDuiTraceGuid[1];
      v14 = ShellDuiTraceGuid[2];
      v15 = ShellDuiTraceGuid[3];
      v17 = 7;
      EtwLogTraceEvent(v2, v8, v9);
    }
    v4 = *(int (__stdcall **)(CDUISizerElement *))(*(_DWORD *)v7 + 20);
    if ( v4 == CDUISizerElement::OnNavigateAway )
      CDUISizerElement::OnNavigateAway(v7);
    else
      ((void (__thiscall *)(_DWORD, CDUISizerElement *))v4)(*(_DWORD *)(*(_DWORD *)v7 + 20), v7);
    (*(void (__thiscall **)(_DWORD, CDUISizerElement *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
    v5 = *((_DWORD *)WPP_GLOBAL_Control + 14);
    v3 = *((_QWORD *)WPP_GLOBAL_Control + 7) == 0LL;
    v8 = *((_DWORD *)WPP_GLOBAL_Control + 15);
    if ( !v3 )
    {
      LODWORD(v6) = 54;
      memset(&v9[1], 0, v6);
      v11 = 7;
      v16 = 0x20000;
      v10 = 2;
      v9[0] = 56;
      v12 = ShellDuiTraceGuid[0];
      v13 = ShellDuiTraceGuid[1];
      v14 = ShellDuiTraceGuid[2];
      v15 = ShellDuiTraceGuid[3];
      v17 = 7;
      EtwLogTraceEvent(v5, v8, v9);
    }
  }
}

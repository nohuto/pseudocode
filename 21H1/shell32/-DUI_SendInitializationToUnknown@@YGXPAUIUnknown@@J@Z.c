/*
 * XREFs of ?DUI_SendInitializationToUnknown@@YGXPAUIUnknown@@J@Z @ 0x698BAF60
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?LayoutInitialized@CDUISizerElement@@UAGJXZ @ 0x698B6EA0 (-LayoutInitialized@CDUISizerElement@@UAGJXZ.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

void __stdcall DUI_SendInitializationToUnknown(struct IUnknown *a1, int a2)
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
      v11 = 6;
      v16 = 0x20000;
      v10 = 1;
      v12 = ShellDuiTraceGuid[0];
      v13 = ShellDuiTraceGuid[1];
      v14 = ShellDuiTraceGuid[2];
      v15 = ShellDuiTraceGuid[3];
      v17 = 6;
      EtwLogTraceEvent(v2, v8, v9);
    }
    v4 = *(int (__stdcall **)(CDUISizerElement *))(*(_DWORD *)v7 + 12);
    if ( v4 == CDUISizerElement::LayoutInitialized )
      CDUISizerElement::LayoutInitialized(v7);
    else
      ((void (__thiscall *)(_DWORD, CDUISizerElement *))v4)(*(_DWORD *)(*(_DWORD *)v7 + 12), v7);
    (*(void (__thiscall **)(_DWORD, CDUISizerElement *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
    v5 = *((_DWORD *)WPP_GLOBAL_Control + 14);
    v3 = *((_QWORD *)WPP_GLOBAL_Control + 7) == 0LL;
    v8 = *((_DWORD *)WPP_GLOBAL_Control + 15);
    if ( !v3 )
    {
      LODWORD(v6) = 54;
      memset(&v9[1], 0, v6);
      v11 = 6;
      v16 = 0x20000;
      v10 = 2;
      v9[0] = 56;
      v12 = ShellDuiTraceGuid[0];
      v13 = ShellDuiTraceGuid[1];
      v14 = ShellDuiTraceGuid[2];
      v15 = ShellDuiTraceGuid[3];
      v17 = 6;
      EtwLogTraceEvent(v5, v8, v9);
    }
  }
}

/*
 * XREFs of ?DUI_SendSelectedItemChangedToUnknown@@YGXPAUIUnknown@@J@Z @ 0x69CF2E90
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

void __stdcall DUI_SendSelectedItemChangedToUnknown(struct IUnknown *a1, int a2)
{
  int v2; // ebx
  bool v3; // zf
  int v4; // ebx
  size_t v5; // [esp-4h] [ebp-54h]
  void *v6; // [esp+10h] [ebp-40h] BYREF
  int v7; // [esp+14h] [ebp-3Ch]
  _WORD v8[2]; // [esp+18h] [ebp-38h] BYREF
  char v9; // [esp+1Ch] [ebp-34h]
  __int16 v10; // [esp+1Eh] [ebp-32h]
  int v11; // [esp+30h] [ebp-20h]
  int v12; // [esp+34h] [ebp-1Ch]
  int v13; // [esp+38h] [ebp-18h]
  int v14; // [esp+3Ch] [ebp-14h]
  int v15; // [esp+44h] [ebp-Ch]
  int v16; // [esp+48h] [ebp-8h]

  if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, void **))a1->QueryInterface)(
         a1->QueryInterface,
         a1,
         &_GUID_6b353825_c58b_4f03_aec4_8de179122661,
         &v6) >= 0 )
  {
    v2 = *((_DWORD *)WPP_GLOBAL_Control + 14);
    v3 = *((_QWORD *)WPP_GLOBAL_Control + 7) == 0LL;
    v7 = *((_DWORD *)WPP_GLOBAL_Control + 15);
    if ( !v3 )
    {
      LODWORD(v5) = 54;
      memset(&v8[1], 0, v5);
      v8[0] = 56;
      v15 = 0x20000;
      v9 = 1;
      v10 = 1;
      v11 = ShellDuiTraceGuid[0];
      v12 = ShellDuiTraceGuid[1];
      v13 = ShellDuiTraceGuid[2];
      v14 = ShellDuiTraceGuid[3];
      v16 = 1;
      EtwLogTraceEvent(v2, v7, v8);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 12))(*(_DWORD *)(*(_DWORD *)v6 + 12), v6);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
    v4 = *((_DWORD *)WPP_GLOBAL_Control + 14);
    v3 = *((_QWORD *)WPP_GLOBAL_Control + 7) == 0LL;
    v7 = *((_DWORD *)WPP_GLOBAL_Control + 15);
    if ( !v3 )
    {
      LODWORD(v5) = 54;
      memset(&v8[1], 0, v5);
      v10 = 1;
      v15 = 0x20000;
      v9 = 2;
      v8[0] = 56;
      v11 = ShellDuiTraceGuid[0];
      v12 = ShellDuiTraceGuid[1];
      v13 = ShellDuiTraceGuid[2];
      v14 = ShellDuiTraceGuid[3];
      v16 = 1;
      EtwLogTraceEvent(v4, v7, v8);
    }
  }
}

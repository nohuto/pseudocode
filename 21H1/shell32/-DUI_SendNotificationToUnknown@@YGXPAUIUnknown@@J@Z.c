/*
 * XREFs of ?DUI_SendNotificationToUnknown@@YGXPAUIUnknown@@J@Z @ 0x698BB350
 * Callers:
 *     ?DUI_WalkIUnknownElements@@YGXPAVElement@DirectUI@@P6GXPAUIUnknown@@J@ZJ@Z @ 0x698BB0C0 (-DUI_WalkIUnknownElements@@YGXPAVElement@DirectUI@@P6GXPAUIUnknown@@J@ZJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Notify@CDUISizerElement@@UAGJPBG@Z @ 0x698BB6A0 (-Notify@CDUISizerElement@@UAGJPBG@Z.c)
 *     ?Notify@CPreviewThumbnailInner@@UAGJPBG@Z @ 0x698BBA00 (-Notify@CPreviewThumbnailInner@@UAGJPBG@Z.c)
 *     ?Notify@CPreviewThumbnail@@UAGJPBG@Z @ 0x698BBA60 (-Notify@CPreviewThumbnail@@UAGJPBG@Z.c)
 *     ?Notify@CCommandModuleInner@@UAGJPBG@Z @ 0x698BBB50 (-Notify@CCommandModuleInner@@UAGJPBG@Z.c)
 *     ?Notify@CProperTreeModuleInner@@UAGJPBG@Z @ 0x698BBBD0 (-Notify@CProperTreeModuleInner@@UAGJPBG@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

void __stdcall DUI_SendNotificationToUnknown(struct IUnknown *a1, const WCHAR *pszStr1)
{
  int v2; // ebx
  bool v3; // zf
  int (*v4)(CPreviewThumbnailInner *__hidden, const unsigned __int16 *); // esi
  int v5; // ebx
  size_t v6; // [esp+0h] [ebp-54h]
  CPreviewThumbnail *v7; // [esp+14h] [ebp-40h] BYREF
  int v8; // [esp+18h] [ebp-3Ch]
  _WORD v9[2]; // [esp+1Ch] [ebp-38h] BYREF
  char v10; // [esp+20h] [ebp-34h]
  __int16 v11; // [esp+22h] [ebp-32h]
  int v12; // [esp+34h] [ebp-20h]
  int v13; // [esp+38h] [ebp-1Ch]
  int v14; // [esp+3Ch] [ebp-18h]
  int v15; // [esp+40h] [ebp-14h]
  int v16; // [esp+48h] [ebp-Ch]
  int v17; // [esp+4Ch] [ebp-8h]

  if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, CPreviewThumbnail **))a1->QueryInterface)(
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
      v11 = 5;
      v16 = 0x20000;
      v10 = 1;
      v12 = ShellDuiTraceGuid[0];
      v13 = ShellDuiTraceGuid[1];
      v14 = ShellDuiTraceGuid[2];
      v15 = ShellDuiTraceGuid[3];
      v17 = 5;
      EtwLogTraceEvent(v2, v8, v9);
    }
    v4 = *(int (**)(CPreviewThumbnailInner *__hidden, const unsigned __int16 *))(*(_DWORD *)v7 + 16);
    if ( v4 == CDUISizerElement::Notify )
    {
      CDUISizerElement::Notify(v7, pszStr1);
    }
    else if ( v4 == CPreviewThumbnail::Notify )
    {
      CPreviewThumbnail::Notify(v7, pszStr1);
    }
    else if ( v4 == CPreviewThumbnailInner::Notify )
    {
      CPreviewThumbnailInner::Notify(v7, pszStr1);
    }
    else if ( v4 == CCommandModuleInner::Notify )
    {
      CCommandModuleInner::Notify(v7, pszStr1);
    }
    else if ( v4 == CProperTreeModuleInner::Notify )
    {
      CProperTreeModuleInner::Notify(v7, pszStr1);
    }
    else
    {
      ((void (__thiscall *)(_DWORD, CPreviewThumbnail *, const WCHAR *))v4)(
        *(_DWORD *)(*(_DWORD *)v7 + 16),
        v7,
        pszStr1);
    }
    (*(void (__thiscall **)(_DWORD, CPreviewThumbnail *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
    v5 = *((_DWORD *)WPP_GLOBAL_Control + 14);
    v3 = *((_QWORD *)WPP_GLOBAL_Control + 7) == 0LL;
    v8 = *((_DWORD *)WPP_GLOBAL_Control + 15);
    if ( !v3 )
    {
      LODWORD(v6) = 54;
      memset(&v9[1], 0, v6);
      v11 = 5;
      v16 = 0x20000;
      v10 = 2;
      v9[0] = 56;
      v12 = ShellDuiTraceGuid[0];
      v13 = ShellDuiTraceGuid[1];
      v14 = ShellDuiTraceGuid[2];
      v15 = ShellDuiTraceGuid[3];
      v17 = 5;
      EtwLogTraceEvent(v5, v8, v9);
    }
  }
}

/*
 * XREFs of _BBPurgeAll@12 @ 0x69AD4CF2
 * Callers:
 *     _SHEmptyRecycleBinW@12 @ 0x69AD4FC0 (_SHEmptyRecycleBinW@12.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _UpdateRecycleBinIcon@4 @ 0x698FA53A (_UpdateRecycleBinIcon@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?SHCreateFileOperation@@YGJPAUHWND__@@KABU_GUID@@PAPAX@Z @ 0x69A602C3 (-SHCreateFileOperation@@YGJPAUHWND__@@KABU_GUID@@PAPAX@Z.c)
 *     ?_GetOneRecycleItem@@YGJPAUIRecycle@@PAPAUIShellItem@@@Z @ 0x69AD4C33 (-_GetOneRecycleItem@@YGJPAUIRecycle@@PAPAUIShellItem@@@Z.c)
 *     _SHPlaySound@8 @ 0x69CBCB33 (_SHPlaySound@8.c)
 */

HRESULT __userpurge BBPurgeAll@<eax>(char a1@<dl>, void *a2@<ecx>, int a3@<esi>, void *a4)
{
  HRESULT v5; // edi
  int *v6; // esi
  int v7; // ebx
  unsigned int v8; // ebx
  int *v9; // esi
  int *v10; // esi
  HCURSOR CursorW; // eax
  HWND v12; // ecx
  int v13; // eax
  size_t v15; // [esp-4h] [ebp-84h]
  void **v17; // [esp+4h] [ebp-7Ch]
  _DWORD v20[4]; // [esp+10h] [ebp-70h] BYREF
  int v21; // [esp+20h] [ebp-60h]
  int v22; // [esp+24h] [ebp-5Ch]
  int v23; // [esp+28h] [ebp-58h]
  int v24; // [esp+2Ch] [ebp-54h]
  unsigned int v25; // [esp+38h] [ebp-48h]
  void *v26[8]; // [esp+3Ch] [ebp-44h] BYREF
  void *ppv; // [esp+5Ch] [ebp-24h] BYREF
  void *v28; // [esp+60h] [ebp-20h] BYREF
  void *v29; // [esp+64h] [ebp-1Ch] BYREF
  _BYTE v30[4]; // [esp+68h] [ebp-18h] BYREF
  unsigned int v31[2]; // [esp+6Ch] [ebp-14h] BYREF
  int v32; // [esp+74h] [ebp-Ch] BYREF
  HCURSOR hCursor; // [esp+78h] [ebp-8h] BYREF

  v29 = a4;
  v5 = SHCoCreateInstance(0, &CLSID_RecycleBinManager, 0, &_GUID_5869092d_8af9_4a6c_ae84_1f03be2246cc, &ppv);
  if ( v5 >= 0 )
  {
    v6 = *(int **)(*(_DWORD *)ppv + 80);
    v5 = ((int (__thiscall *)(int *, void *, void *, GUID *, void **, int))v6)(
           v6,
           ppv,
           v29,
           &_GUID_f08c5080_981e_4a76_a17c_a58116c2dd8d,
           &v28,
           a3);
    if ( v5 >= 0 )
    {
      v7 = a1 & 1;
      v29 = (void *)v7;
      if ( !v7 )
      {
        v8 = 0;
        if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v28 + 20))(
               *(_DWORD *)(*(_DWORD *)v28 + 20),
               v28,
               v31) >= 0
          && !v31[1] )
        {
          v8 = v31[0];
        }
        LODWORD(v15) = 76;
        memset(v20, 0, v15);
        v20[0] = 76;
        v21 = STCONFIRM_PERMANENTDELETE_MULTIPLE[0];
        v22 = STCONFIRM_PERMANENTDELETE_MULTIPLE[1];
        v23 = STCONFIRM_PERMANENTDELETE_MULTIPLE[2];
        v24 = STCONFIRM_PERMANENTDELETE_MULTIPLE[3];
        v6 = &STCONFIRM_PERMANENTDELETE_MULTIPLE[4];
        v20[2] = 5;
        v26[5] = a2;
        if ( v8 == 1 )
        {
          if ( _GetOneRecycleItem((int)v28, v26) < 0 )
          {
            v8 = 0;
          }
          else
          {
            if ( (*(int (__thiscall **)(_DWORD, void *, int, int *))(*(_DWORD *)v26[0] + 24))(
                   *(_DWORD *)(*(_DWORD *)v26[0] + 24),
                   v26[0],
                   0x400000,
                   &v32) < 0
              || (v32 & 0x400000) != 0 )
            {
              v9 = STCONFIRM_PERMANENTDELETE_STREAM;
            }
            else
            {
              v9 = STCONFIRM_PERMANENTDELETE_STORAGE;
            }
            v21 = *v9;
            v10 = v9 + 1;
            v22 = *v10++;
            v23 = *v10++;
            v24 = *v10;
            v6 = v10 + 1;
          }
        }
        else
        {
          v8 &= -(v8 < 0x64);
        }
        v25 = v8;
        v5 = STORAGE_SHConfirmOperation(v20, &hCursor, v30);
        if ( v5 < 0 || hCursor && (unsigned int)hCursor - 2 > 1 )
          v7 = (int)v29;
        else
          v7 = 1;
        SafeRelease<IBrowserProgressSessionProvider>((int *)v26);
      }
      if ( v7 )
      {
        CursorW = LoadCursorW(0, (LPCWSTR)0x7F02);
        hCursor = SetCursor(CursorW);
        v5 = SHCreateFileOperation(
               2 * (a1 & 2 | 0x2000088),
               (int)a2,
               (int)v6,
               v12,
               (unsigned int)&v29,
               (const struct _GUID *)HIDWORD(v15),
               v17);
        if ( v5 >= 0 )
        {
          v5 = (*(int (__thiscall **)(_DWORD, void *, void *))(*(_DWORD *)v28 + 32))(
                 *(_DWORD *)(*(_DWORD *)v28 + 32),
                 v28,
                 v29);
          if ( v5 >= 0 )
            v5 = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v29 + 84))(*(_DWORD *)(*(_DWORD *)v29 + 84), v29);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v29 + 8))(*(_DWORD *)(*(_DWORD *)v29 + 8), v29);
        }
        if ( (a1 & 4) == 0 )
          SHPlaySound(L"EmptyRecycleBin");
        v13 = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 28))(*(_DWORD *)(*(_DWORD *)ppv + 28), ppv);
        UpdateRecycleBinIcon((void *)(v13 != 0));
        SetCursor(hCursor);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v28 + 8))(*(_DWORD *)(*(_DWORD *)v28 + 8), v28);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v5;
}

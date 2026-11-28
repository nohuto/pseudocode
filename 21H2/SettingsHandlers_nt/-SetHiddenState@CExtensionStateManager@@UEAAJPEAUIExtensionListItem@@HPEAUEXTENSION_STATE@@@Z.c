/*
 * XREFs of ?SetHiddenState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@HPEAUEXTENSION_STATE@@@Z @ 0x1801CA160
 * Callers:
 *     <none>
 * Callees:
 *     ?GetExtensionState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z @ 0x1801C9B60 (-GetExtensionState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z.c)
 *     ?RemoveFromPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z @ 0x1801CA040 (-RemoveFromPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@.c)
 *     ?_SaveExtensionState@CExtensionStateManager@@AEAAJPEBUEXTENSION_STATE@@@Z @ 0x1801CA4E4 (-_SaveExtensionState@CExtensionStateManager@@AEAAJPEBUEXTENSION_STATE@@@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     memset_0 @ 0x180228194 (memset_0.c)
 */

__int64 __fastcall CExtensionStateManager::SetHiddenState(
        CExtensionStateManager *this,
        struct IExtensionListItem *a2,
        int a3,
        struct EXTENSION_STATE *a4)
{
  struct EXTENSION_STATE *v4; // rbx
  int ExtensionState; // r8d
  char v9; // dl
  unsigned int v10; // edx
  int v11; // eax
  __int64 v12; // rcx
  _OWORD *v13; // rax
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  _BYTE v22[520]; // [rsp+20h] [rbp-238h] BYREF
  unsigned int v23; // [rsp+228h] [rbp-30h]

  v4 = a4;
  if ( a4 )
  {
    memset_0(a4, 0, 0x20CuLL);
    *((_DWORD *)v4 + 131) = -1;
  }
  ExtensionState = CExtensionStateManager::GetExtensionState(this, a2, (struct EXTENSION_STATE *)v22);
  if ( ExtensionState >= 0 )
  {
    v9 = v23;
    if ( a3 )
    {
      if ( (~(v23 >> 1) & 1) == 0 )
        goto LABEL_10;
      v10 = v23 | 2;
    }
    else
    {
      if ( (v23 & 2) == 0 )
        goto LABEL_10;
      v10 = v23 & 0xFFFFFFFD;
    }
    v23 = v10;
    v11 = CExtensionStateManager::_SaveExtensionState(this, (const struct EXTENSION_STATE *)v22);
    v9 = v23;
    ExtensionState = v11;
LABEL_10:
    if ( ExtensionState >= 0 )
    {
      if ( a3 && (v9 & 1) != 0 )
        ExtensionState = CExtensionStateManager::RemoveFromPinnedList(this, a2, (struct EXTENSION_STATE *)v22);
      if ( ExtensionState >= 0 && v4 )
      {
        v12 = 4LL;
        v13 = v22;
        do
        {
          v14 = v13[1];
          *(_OWORD *)v4 = *v13;
          v15 = v13[2];
          *((_OWORD *)v4 + 1) = v14;
          v16 = v13[3];
          *((_OWORD *)v4 + 2) = v15;
          v17 = v13[4];
          *((_OWORD *)v4 + 3) = v16;
          v18 = v13[5];
          *((_OWORD *)v4 + 4) = v17;
          v19 = v13[6];
          *((_OWORD *)v4 + 5) = v18;
          v20 = v13[7];
          v13 += 8;
          *((_OWORD *)v4 + 6) = v19;
          v4 = (struct EXTENSION_STATE *)((char *)v4 + 128);
          *((_OWORD *)v4 - 1) = v20;
          --v12;
        }
        while ( v12 );
        *(_OWORD *)v4 = *v13;
      }
    }
  }
  return (unsigned int)ExtensionState;
}

/*
 * XREFs of ?GetTypeString@CMtPtLocal@@UAEXPAGK@Z @ 0x69B570D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QBEHXZ @ 0x6993660C (-CanUseVolume@CMtPtLocal@@QBEHXZ.c)
 */

void __thiscall CMtPtLocal::GetTypeString(CMtPtLocal *this, unsigned __int16 *lpBuffer, int cchBufferMax)
{
  unsigned int v4; // eax
  UINT v5; // eax
  const WCHAR *v6; // eax
  UINT v7; // esi
  unsigned __int16 v8; // ax
  UINT v9; // esi
  UINT v10; // esi
  UINT v11; // esi

  *lpBuffer = 0;
  if ( !CMtPtLocal::CanUseVolume(this) )
  {
    v6 = (const WCHAR *)(*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 284))(this);
    v7 = GetDriveTypeW(v6) - 1;
    v8 = (unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 16));
    v9 = v7 - 1;
    if ( v9 )
    {
      v10 = v9 - 2;
      if ( !v10 )
      {
        v5 = 9319;
        goto LABEL_23;
      }
      v11 = v10 - 1;
      if ( !v11 )
        goto LABEL_9;
      if ( v11 == 1 )
      {
        v5 = 9318;
        goto LABEL_23;
      }
LABEL_10:
      v5 = 9315;
      goto LABEL_23;
    }
    if ( v8 != 65 && v8 != 66 )
    {
LABEL_19:
      if ( (*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 220))(this) )
        v5 = 38306;
      else
        v5 = (*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 224))(this) != 0 ? 38307 : 9309;
      goto LABEL_23;
    }
LABEL_22:
    v5 = 9310;
    goto LABEL_23;
  }
  v4 = *(_DWORD *)(*((_DWORD *)this + 139) + 24);
  if ( !v4 )
    return;
  if ( v4 <= 2 )
    goto LABEL_22;
  switch ( v4 )
  {
    case 4u:
      goto LABEL_19;
    case 8u:
      goto LABEL_10;
    case 0x10u:
LABEL_9:
      v5 = 9317;
      goto LABEL_23;
  }
  if ( v4 != 32 )
    return;
  v5 = 9376;
LABEL_23:
  LoadStringW(g_hinst, v5, lpBuffer, cchBufferMax);
}

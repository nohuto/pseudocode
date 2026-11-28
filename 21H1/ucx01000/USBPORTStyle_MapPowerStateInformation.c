/*
 * XREFs of USBPORTStyle_MapPowerStateInformation @ 0x1C001EAA4
 * Callers:
 *     USBPORTStyle_UsbFdoUserIoctl @ 0x1C001EE0C (USBPORTStyle_UsbFdoUserIoctl.c)
 * Callees:
 *     SystemPowerState_To_WdmUsbPowerState @ 0x1C001EA1C (SystemPowerState_To_WdmUsbPowerState.c)
 *     USBPORTStyle_MapCanWakeAndIsPowered @ 0x1C001EA70 (USBPORTStyle_MapCanWakeAndIsPowered.c)
 */

__int64 __fastcall USBPORTStyle_MapPowerStateInformation(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // eax
  __int64 v11; // rdx
  int v12; // r9d
  int v13; // r10d
  int v14; // r11d
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // eax
  int v20; // eax
  _DWORD *v21; // rdx
  _DWORD *v22; // r8
  int v23; // r9d
  int v24; // r10d
  int v25; // r11d
  int v26; // ecx
  int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  int v33; // ecx
  int v34; // ecx
  int v35; // eax
  int v36; // ecx
  int v37; // ecx
  int v38; // ecx
  int v39; // ecx
  int v40; // r8d
  int v41; // ecx
  int v42; // ecx
  int v43; // ecx
  int v44; // ecx
  int v45; // eax
  int v46; // ecx
  int v47; // ecx
  int v48; // ecx
  int v49; // ecx
  int v50; // ecx
  int v51; // ecx
  int v52; // ecx
  int v53; // ecx
  int v54; // eax
  int v55; // ecx
  int v56; // ecx
  int v57; // ecx
  int v58; // ecx
  int v59; // ecx
  int v60; // ecx
  int v61; // ecx
  int v62; // ecx
  int v63; // eax
  int v64; // ecx
  int v65; // ecx
  int v66; // ecx
  int v67; // ecx
  int v68; // ecx
  int v69; // ecx
  int v70; // ecx
  int v71; // ecx
  int v72; // eax
  int v73; // ecx
  int v74; // ecx
  int v75; // ecx
  int v76; // ecx
  __int64 result; // rax

  v5 = *(_DWORD *)(a3 + 56);
  if ( v5 )
  {
    v7 = v5 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          if ( v9 == 1 )
            v10 = 204;
          else
            v10 = 0;
        }
        else
        {
          v10 = 203;
        }
      }
      else
      {
        v10 = 202;
      }
    }
    else
    {
      v10 = 201;
    }
  }
  else
  {
    v10 = 200;
  }
  *(_DWORD *)(a1 + 20) = v10;
  *(_DWORD *)(a1 + 24) = SystemPowerState_To_WdmUsbPowerState(*(_DWORD *)(a3 + 60));
  v15 = *(_DWORD *)(v11 + 48);
  if ( v15 )
  {
    v16 = v15 - 1;
    if ( v16 )
    {
      v17 = v16 - 1;
      if ( v17 )
      {
        v18 = v17 - 1;
        if ( v18 )
        {
          if ( v18 == 1 )
            v19 = v14;
          else
            v19 = v13;
        }
        else
        {
          v19 = 203;
        }
      }
      else
      {
        v19 = 202;
      }
    }
    else
    {
      v19 = 201;
    }
  }
  else
  {
    v19 = v12;
  }
  *(_DWORD *)(a1 + 8) = v19;
  v20 = SystemPowerState_To_WdmUsbPowerState(*(_DWORD *)(v11 + 44));
  v26 = *(_DWORD *)a1;
  *(_DWORD *)(a1 + 12) = v20;
  v27 = v26 - 101;
  if ( v27 )
  {
    v28 = v27 - 1;
    if ( !v28 )
    {
      v59 = v22[9];
      if ( v59 )
      {
        v60 = v59 - 1;
        if ( v60 )
        {
          v61 = v60 - 1;
          if ( v61 )
          {
            v62 = v61 - 1;
            if ( v62 )
            {
              if ( v62 == 1 )
                v63 = v25;
              else
                v63 = v24;
            }
            else
            {
              v63 = 203;
            }
          }
          else
          {
            v63 = 202;
          }
        }
        else
        {
          v63 = 201;
        }
      }
      else
      {
        v63 = v23;
      }
      *(_DWORD *)(a1 + 16) = v63;
      v64 = v21[6];
      if ( v64 )
      {
        v65 = v64 - 1;
        if ( v65 )
        {
          v66 = v65 - 1;
          if ( v66 )
          {
            v67 = v66 - 1;
            if ( v67 )
            {
              if ( v67 == 1 )
                v24 = v25;
            }
            else
            {
              v24 = 203;
            }
          }
          else
          {
            v24 = 202;
          }
        }
        else
        {
          v24 = 201;
        }
      }
      else
      {
        v24 = v23;
      }
      v40 = 2;
      goto LABEL_116;
    }
    v29 = v28 - 1;
    if ( !v29 )
    {
      v50 = v22[10];
      if ( v50 )
      {
        v51 = v50 - 1;
        if ( v51 )
        {
          v52 = v51 - 1;
          if ( v52 )
          {
            v53 = v52 - 1;
            if ( v53 )
            {
              if ( v53 == 1 )
                v54 = v25;
              else
                v54 = v24;
            }
            else
            {
              v54 = 203;
            }
          }
          else
          {
            v54 = 202;
          }
        }
        else
        {
          v54 = 201;
        }
      }
      else
      {
        v54 = v23;
      }
      *(_DWORD *)(a1 + 16) = v54;
      v55 = v21[7];
      if ( v55 )
      {
        v56 = v55 - 1;
        if ( v56 )
        {
          v57 = v56 - 1;
          if ( v57 )
          {
            v58 = v57 - 1;
            if ( v58 )
            {
              if ( v58 == 1 )
                v24 = v25;
            }
            else
            {
              v24 = 203;
            }
          }
          else
          {
            v24 = 202;
          }
        }
        else
        {
          v24 = 201;
        }
      }
      else
      {
        v24 = v23;
      }
      v40 = 3;
      goto LABEL_116;
    }
    v30 = v29 - 1;
    if ( !v30 )
    {
      v41 = v22[11];
      if ( v41 )
      {
        v42 = v41 - 1;
        if ( v42 )
        {
          v43 = v42 - 1;
          if ( v43 )
          {
            v44 = v43 - 1;
            if ( v44 )
            {
              if ( v44 == 1 )
                v45 = v25;
              else
                v45 = v24;
            }
            else
            {
              v45 = 203;
            }
          }
          else
          {
            v45 = 202;
          }
        }
        else
        {
          v45 = 201;
        }
      }
      else
      {
        v45 = v23;
      }
      *(_DWORD *)(a1 + 16) = v45;
      v46 = v21[8];
      if ( v46 )
      {
        v47 = v46 - 1;
        if ( v47 )
        {
          v48 = v47 - 1;
          if ( v48 )
          {
            v49 = v48 - 1;
            if ( v49 )
            {
              if ( v49 == 1 )
                v24 = v25;
            }
            else
            {
              v24 = 203;
            }
          }
          else
          {
            v24 = 202;
          }
        }
        else
        {
          v24 = 201;
        }
      }
      else
      {
        v24 = v23;
      }
      v40 = 4;
      goto LABEL_116;
    }
    if ( v30 == 1 )
    {
      v31 = v22[12];
      if ( v31 )
      {
        v32 = v31 - 1;
        if ( v32 )
        {
          v33 = v32 - 1;
          if ( v33 )
          {
            v34 = v33 - 1;
            if ( v34 )
            {
              if ( v34 == 1 )
                v35 = v25;
              else
                v35 = v24;
            }
            else
            {
              v35 = 203;
            }
          }
          else
          {
            v35 = 202;
          }
        }
        else
        {
          v35 = 201;
        }
      }
      else
      {
        v35 = v23;
      }
      *(_DWORD *)(a1 + 16) = v35;
      v36 = v21[9];
      if ( v36 )
      {
        v37 = v36 - 1;
        if ( v37 )
        {
          v38 = v37 - 1;
          if ( v38 )
          {
            v39 = v38 - 1;
            if ( v39 )
            {
              if ( v39 == 1 )
                v24 = v25;
            }
            else
            {
              v24 = 203;
            }
          }
          else
          {
            v24 = 202;
          }
        }
        else
        {
          v24 = 201;
        }
      }
      else
      {
        v24 = v23;
      }
      v40 = 5;
LABEL_116:
      *(_DWORD *)(a1 + 4) = v24;
      USBPORTStyle_MapCanWakeAndIsPowered(a1, (__int64)v21, v40);
    }
  }
  else
  {
    v68 = v22[8];
    if ( v68 )
    {
      v69 = v68 - 1;
      if ( v69 )
      {
        v70 = v69 - 1;
        if ( v70 )
        {
          v71 = v70 - 1;
          if ( v71 )
          {
            if ( v71 == 1 )
              v72 = v25;
            else
              v72 = v24;
          }
          else
          {
            v72 = 203;
          }
        }
        else
        {
          v72 = 202;
        }
      }
      else
      {
        v72 = 201;
      }
    }
    else
    {
      v72 = v23;
    }
    *(_DWORD *)(a1 + 16) = v72;
    v73 = v21[5];
    if ( v73 )
    {
      v74 = v73 - 1;
      if ( v74 )
      {
        v75 = v74 - 1;
        if ( v75 )
        {
          v76 = v75 - 1;
          if ( v76 )
          {
            if ( v76 != 1 )
              v25 = v24;
          }
          else
          {
            v25 = 203;
          }
        }
        else
        {
          v25 = 202;
        }
      }
      else
      {
        v25 = 201;
      }
    }
    else
    {
      v25 = v23;
    }
    *(_DWORD *)(a1 + 4) = v25;
    *(_WORD *)(a1 + 32) = v24;
  }
  result = SystemPowerState_To_WdmUsbPowerState(a4);
  *(_DWORD *)(a1 + 28) = result;
  return result;
}

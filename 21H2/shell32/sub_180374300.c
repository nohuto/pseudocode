/*
 * XREFs of sub_180374300 @ 0x180374300
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800ABDEC @ 0x1800ABDEC (sub_1800ABDEC.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

int __fastcall sub_180374300(unsigned __int16 *a1, WCHAR *a2, int a3)
{
  _QWORD *v6; // rcx
  __int64 v7; // rax
  unsigned int v8; // ecx
  UINT v9; // edx
  const WCHAR *v10; // rax
  UINT DriveTypeW; // edi
  unsigned __int16 v12; // ax
  UINT v13; // edi
  UINT v14; // edi
  UINT v15; // edi

  *a2 = 0;
  if ( !sub_1800ABDEC((__int64)a1) )
  {
    v10 = (const WCHAR *)(*(__int64 (__fastcall **)(_QWORD *))(*v6 + 568LL))(v6);
    DriveTypeW = GetDriveTypeW(v10);
    v12 = (unsigned __int16)CharUpperW((LPWSTR)a1[26]);
    v13 = DriveTypeW - 2;
    if ( v13 )
    {
      v14 = v13 - 2;
      if ( !v14 )
      {
        v9 = 9319;
        goto LABEL_22;
      }
      v15 = v14 - 1;
      if ( !v15 )
        goto LABEL_9;
      if ( v15 == 1 )
      {
        v9 = 9318;
        goto LABEL_22;
      }
LABEL_10:
      v9 = 9315;
      goto LABEL_22;
    }
    if ( (unsigned __int16)(v12 - 65) > 1u )
    {
LABEL_18:
      if ( (*(unsigned int (__fastcall **)(unsigned __int16 *))(*(_QWORD *)a1 + 440LL))(a1) )
        v9 = 38306;
      else
        v9 = (*(unsigned int (__fastcall **)(unsigned __int16 *))(*(_QWORD *)a1 + 448LL))(a1) != 0 ? 38307 : 9309;
      goto LABEL_22;
    }
LABEL_21:
    v9 = 9310;
    goto LABEL_22;
  }
  v7 = v6[72];
  v8 = *(_DWORD *)(v7 + 36);
  if ( !v8 )
    return v7;
  if ( v8 <= 2 )
    goto LABEL_21;
  switch ( v8 )
  {
    case 4u:
      goto LABEL_18;
    case 8u:
      goto LABEL_10;
    case 0x10u:
LABEL_9:
      v9 = 9317;
      goto LABEL_22;
    case 0x20u:
      v9 = 9376;
LABEL_22:
      LODWORD(v7) = LoadStringW(hInstance, v9, a2, a3);
      break;
  }
  return v7;
}

/*
 * XREFs of _McTemplateU0dxxxzz_EventWriteTransfer@44 @ 0x103F725A
 * Callers:
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AAEJXZ @ 0x103F52FF (-Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 */

ULONG __stdcall McTemplateU0dxxxzz_EventWriteTransfer(
        int a1,
        char a2,
        int a3,
        char a4,
        int a5,
        char a6,
        int a7,
        const unsigned __int16 *a8,
        const unsigned __int16 *a9)
{
  const wchar_t *v9; // edx
  int v10; // esi
  int v11; // ecx
  const wchar_t *v12; // edx
  int v14; // [esp+Ch] [ebp-78h] BYREF
  _BYTE v15[16]; // [esp+10h] [ebp-74h] BYREF
  int *v16; // [esp+20h] [ebp-64h]
  int v17; // [esp+24h] [ebp-60h]
  int v18; // [esp+28h] [ebp-5Ch]
  int v19; // [esp+2Ch] [ebp-58h]
  char *v20; // [esp+30h] [ebp-54h]
  int v21; // [esp+34h] [ebp-50h]
  int v22; // [esp+38h] [ebp-4Ch]
  int v23; // [esp+3Ch] [ebp-48h]
  char *v24; // [esp+40h] [ebp-44h]
  int v25; // [esp+44h] [ebp-40h]
  int v26; // [esp+48h] [ebp-3Ch]
  int v27; // [esp+4Ch] [ebp-38h]
  char *v28; // [esp+50h] [ebp-34h]
  int v29; // [esp+54h] [ebp-30h]
  int v30; // [esp+58h] [ebp-2Ch]
  int v31; // [esp+5Ch] [ebp-28h]
  const wchar_t *v32; // [esp+60h] [ebp-24h]
  int v33; // [esp+64h] [ebp-20h]
  int v34; // [esp+68h] [ebp-1Ch]
  int v35; // [esp+6Ch] [ebp-18h]
  const wchar_t *v36; // [esp+70h] [ebp-14h]
  int v37; // [esp+74h] [ebp-10h]
  int v38; // [esp+78h] [ebp-Ch]
  int v39; // [esp+7Ch] [ebp-8h]

  v9 = a8;
  v16 = &v14;
  v14 = 14;
  v20 = &a2;
  v24 = &a4;
  v17 = 0;
  v18 = 4;
  v19 = 0;
  v21 = 0;
  v23 = 0;
  v25 = 0;
  v27 = 0;
  v28 = &a6;
  v29 = 0;
  v31 = 0;
  v22 = 8;
  v26 = 8;
  v30 = 8;
  v10 = 10;
  if ( a8 )
    v11 = 2 * wcslen(a8) + 2;
  else
    v11 = 10;
  if ( !a8 )
    v9 = L"NULL";
  v32 = v9;
  v12 = a9;
  v33 = 0;
  v34 = v11;
  v35 = 0;
  if ( a9 )
  {
    v11 = wcslen(a9);
    v10 = 2 * v11 + 2;
  }
  else
  {
    v12 = L"NULL";
  }
  v36 = v12;
  v37 = 0;
  v38 = v10;
  v39 = 0;
  return McGenEventWrite_EventWriteTransfer(
           (int)&Microsoft_Windows_Shell_Core_Provider_Context,
           (const EVENT_DESCRIPTOR *)OOBEHealth_Progress_Info,
           v11,
           7u,
           (PEVENT_DATA_DESCRIPTOR)v15);
}

/*
 * XREFs of ?AddProcess@CBamThrottleSettings@@AAEJKHH@Z @ 0x100CCFC2
 * Callers:
 *     ?s_EnumWindowsProc@CBamThrottleSettings@@CGHPAUHWND__@@J@Z @ 0x100CBFF0 (-s_EnumWindowsProc@CBamThrottleSettings@@CGHPAUHWND__@@J@Z.c)
 * Callees:
 *     ??$_EqualRangeImpl@K@?$_HashTable@KU?$pair@$$CBKPAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPAVCTrackedProcess@@@utl@@@2@$0A@@utl@@ABEXU?$integral_constant@_N$0A@@1@ABKAAV?$_DlistIt@U?$_HashNode@U?$pair@$$CBKPAVCTrackedProcess@@@utl@@@utl@@U?$pair@$$CBKPAVCTrackedProcess@@@2@@1@2AAI@Z @ 0x100AB443 (--$_EqualRangeImpl@K@-$_HashTable@KU-$pair@$$CBKPAVCTrackedProcess@@@utl@@U-$hash@K@2@U-$equal_t.c)
 *     ??$_InsertImpl@U?$pair@KPAVCTrackedProcess@@@utl@@@?$_HashTable@KU?$pair@$$CBKPAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AAE?AU?$pair@V?$_DlistIt@U?$_HashNode@U?$pair@$$CBKPAVCTrackedProcess@@@utl@@@utl@@U?$pair@$$CBKPAVCTrackedProcess@@@2@@utl@@_N@1@U?$integral_constant@_N$0A@@1@V?$_DlistConstIt@U?$_HashNode@U?$pair@$$CBKPAVCTrackedProcess@@@utl@@@utl@@U?$pair@$$CBKPAVCTrackedProcess@@@2@@1@$$QAU?$pair@KPAVCTrackedProcess@@@1@@Z @ 0x100CB533 (--$_InsertImpl@U-$pair@KPAVCTrackedProcess@@@utl@@@-$_HashTable@KU-$pair@$$CBKPAVCTrackedProcess.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 */

int __thiscall CBamThrottleSettings::AddProcess(CBamThrottleSettings *this, int a2, int a3, int a4)
{
  char *v5; // edi
  _DWORD *v6; // edi
  bool v7; // zf
  int v8; // ebx
  _DWORD *v9; // eax
  BOOL v10; // eax
  int v11; // eax
  int v12; // eax
  CBamThrottleSettings *v13; // ecx
  int v15; // [esp+10h] [ebp-A4h] BYREF
  int v16; // [esp+14h] [ebp-A0h] BYREF
  int v17; // [esp+18h] [ebp-9Ch] BYREF
  unsigned int v18; // [esp+1Ch] [ebp-98h] BYREF
  _DWORD *v19; // [esp+20h] [ebp-94h] BYREF
  _DWORD *v20; // [esp+24h] [ebp-90h] BYREF
  CBamThrottleSettings *v21; // [esp+28h] [ebp-8Ch] BYREF
  int v22; // [esp+2Ch] [ebp-88h] BYREF
  char v23[32]; // [esp+30h] [ebp-84h] BYREF
  int *v24; // [esp+50h] [ebp-64h]
  int v25; // [esp+54h] [ebp-60h]
  int v26; // [esp+58h] [ebp-5Ch]
  int v27; // [esp+5Ch] [ebp-58h]
  int *v28; // [esp+60h] [ebp-54h]
  int v29; // [esp+64h] [ebp-50h]
  int v30; // [esp+68h] [ebp-4Ch]
  int v31; // [esp+6Ch] [ebp-48h]
  int *v32; // [esp+70h] [ebp-44h]
  int v33; // [esp+74h] [ebp-40h]
  int v34; // [esp+78h] [ebp-3Ch]
  int v35; // [esp+7Ch] [ebp-38h]
  CBamThrottleSettings **v36; // [esp+80h] [ebp-34h]
  int v37; // [esp+84h] [ebp-30h]
  int v38; // [esp+88h] [ebp-2Ch]
  int v39; // [esp+8Ch] [ebp-28h]
  _DWORD **v40; // [esp+90h] [ebp-24h]
  int v41; // [esp+94h] [ebp-20h]
  int v42; // [esp+98h] [ebp-1Ch]
  int v43; // [esp+9Ch] [ebp-18h]
  int v44; // [esp+B0h] [ebp-4h]

  v21 = this;
  v22 = 0;
  v5 = (char *)this + 96;
  v20 = (_DWORD *)((char *)this + 96);
  utl::_HashTable<unsigned long,utl::pair<unsigned long const,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,CTrackedProcess *>>,0>::_EqualRangeImpl<unsigned long>(
    (int)this + 96,
    (int)v19,
    &a2,
    &v22,
    &v17,
    (int *)&v19);
  if ( (char *)v22 != v5 )
  {
    v6 = *(_DWORD **)(v22 + 16);
    v7 = *((_DWORD *)this + 37) == 0;
    v8 = a4;
    if ( v7 )
    {
      if ( a4 )
        goto LABEL_4;
      v6[2] = 1;
    }
    if ( !v8 )
    {
LABEL_20:
      if ( a3 )
        v6[3] = 1;
      goto LABEL_12;
    }
LABEL_4:
    v6[1] = 1;
    goto LABEL_20;
  }
  v9 = operator new(0x10u, (const struct std::nothrow_t *)std::nothrow);
  v8 = a4;
  v6 = v9;
  if ( v9 )
  {
    v10 = !*((_DWORD *)v21 + 37) && !a4;
    v6[2] = v10;
    v11 = a3;
    v6[1] = v8;
    v6[3] = v11;
  }
  else
  {
    v6 = 0;
  }
  if ( v6 )
  {
    v18 = a2;
    v44 = -1;
    v19 = v6;
    utl::_HashTable<unsigned long,utl::pair<unsigned long const,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,CTrackedProcess *>>,0>::_InsertImpl<utl::pair<unsigned long,CTrackedProcess *>>(
      v20,
      (int)&v16,
      (int)v6,
      0,
      (int *)&v18);
    if ( v16 )
    {
LABEL_12:
      v12 = 0;
      v22 = 0;
      goto LABEL_13;
    }
  }
  v12 = -2147024882;
  v22 = -2147024882;
LABEL_13:
  if ( (unsigned int)dword_10439B58 > 5 )
  {
    if ( v6 )
      v13 = (CBamThrottleSettings *)v6[2];
    else
      v13 = 0;
    v20 = (_DWORD *)v12;
    v17 = a3;
    v19 = (_DWORD *)a2;
    v40 = &v20;
    v36 = &v21;
    v32 = &v15;
    v28 = &v17;
    v21 = v13;
    v24 = (int *)&v19;
    v15 = v8;
    v41 = 0;
    v42 = 4;
    v43 = 0;
    v37 = 0;
    v38 = 4;
    v39 = 0;
    v33 = 0;
    v34 = 4;
    v35 = 0;
    v29 = 0;
    v30 = 4;
    v31 = 0;
    v25 = 0;
    v26 = 4;
    v27 = 0;
    _tlgWriteTransfer_EventWriteTransfer(
      (int)&dword_10439B58,
      (int)&byte_10050D0D,
      0,
      0,
      7u,
      (PEVENT_DATA_DESCRIPTOR)v23);
  }
  return v22;
}

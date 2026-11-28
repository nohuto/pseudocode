/*
 * XREFs of ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AAE_NPAXI0II@Z @ 0x6990EF81
 * Callers:
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QAE_NPAXI0II@Z @ 0x6990EEA4 (-RecordUsage@RawUsageIndex@details_abi@wil@@QAE_NPAXI0II@Z.c)
 * Callees:
 *     memcpy_s @ 0x698FC584 (memcpy_s.c)
 *     ?AddToCount@UsageIndexProperty@details_abi@wil@@QAE_NI@Z @ 0x6990E7D3 (-AddToCount@UsageIndexProperty@details_abi@wil@@QAE_NI@Z.c)
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QAEXI@Z @ 0x6990ECED (-UpdateCount@UsageIndexProperty@details_abi@wil@@QAEXI@Z.c)
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QBEIXZ @ 0x6990F191 (-GetSize@UsageIndexProperty@details_abi@wil@@QBEIXZ.c)
 *     ?Write@UsageIndexProperty@details_abi@wil@@QBE_NAAPAEPAE@Z @ 0x6990F1B8 (-Write@UsageIndexProperty@details_abi@wil@@QBE_NAAPAEPAE@Z.c)
 *     ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AAEPAEAAUUsageIndexProperty@23@PAEPAXII@Z @ 0x6990F2E1 (-FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AAEPAEAAUUsageIndexProperty@23@PAE.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QAE_NAAPAEPAE@Z @ 0x6990F595 (-Read@UsageIndexProperty@details_abi@wil@@QAE_NAAPAEPAE@Z.c)
 *     memmove_s @ 0x6990F63B (memmove_s.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __invalid_parameter_noinfo @ 0x6997CD72 (__invalid_parameter_noinfo.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

char __thiscall wil::details_abi::RawUsageIndex::RecordUsageInternal(
        wil::details_abi::RawUsageIndex *this,
        unsigned __int8 *Buf1,
        unsigned int Size,
        void *Size_4,
        unsigned int a5,
        unsigned int a6)
{
  int v7; // esi
  unsigned __int8 *InsertionPointOrIncrement; // esi
  unsigned __int8 *v9; // eax
  unsigned __int8 *v10; // ecx
  unsigned __int8 *v11; // ebx
  unsigned __int16 v12; // ax
  unsigned __int16 v13; // ax
  int v14; // ecx
  unsigned int v15; // eax
  int v16; // eax
  unsigned int v17; // ecx
  unsigned int v18; // eax
  void *v19; // ebx
  __int16 v20; // cx
  unsigned int v21; // eax
  int v22; // edx
  int v23; // ebx
  unsigned __int8 *v24; // eax
  bool v25; // zf
  unsigned int v27; // ebx
  unsigned __int8 *v28; // eax
  size_t v29; // [esp-4h] [ebp-5Ch]
  unsigned __int8 *v30; // [esp+1Ch] [ebp-3Ch]
  unsigned __int8 *v31; // [esp+20h] [ebp-38h] BYREF
  char v32; // [esp+27h] [ebp-31h]
  unsigned __int8 *v33; // [esp+28h] [ebp-30h] BYREF
  __int16 v34; // [esp+2Ch] [ebp-2Ch] BYREF
  char v35; // [esp+2Eh] [ebp-2Ah]
  unsigned int v36; // [esp+30h] [ebp-28h]
  __int16 v37; // [esp+34h] [ebp-24h]
  int v38; // [esp+38h] [ebp-20h]
  void *v39; // [esp+3Ch] [ebp-1Ch]
  unsigned __int16 v40; // [esp+40h] [ebp-18h] BYREF
  char v41; // [esp+42h] [ebp-16h]
  unsigned int v42; // [esp+44h] [ebp-14h] BYREF
  unsigned __int16 v43; // [esp+48h] [ebp-10h] BYREF
  unsigned __int8 *v44; // [esp+4Ch] [ebp-Ch]
  unsigned __int8 *v45; // [esp+50h] [ebp-8h]

  v7 = *((_DWORD *)this + 4);
  if ( !v7 )
    return 0;
  v40 = *((_WORD *)this + 1);
  InsertionPointOrIncrement = (unsigned __int8 *)(v7 + 10);
  v41 = *((_BYTE *)this + 4);
  v43 = 0;
  v9 = InsertionPointOrIncrement;
  v42 = 0;
  v44 = 0;
  v45 = 0;
  v32 = 0;
  v30 = InsertionPointOrIncrement;
  while ( 1 )
  {
    v10 = (unsigned __int8 *)*((_DWORD *)this + 5);
    v31 = InsertionPointOrIncrement;
    v33 = v10;
    if ( v41 == 1 )
    {
      v11 = v9 + 2;
      if ( v9 + 2 > v10 )
        goto LABEL_21;
      v44 = v9;
      if ( v9 )
      {
        v12 = *(_WORD *)v9;
      }
      else
      {
        *__errno() = 22;
        _invalid_parameter_noinfo();
        v12 = 0;
      }
      v42 = v12;
    }
    else
    {
      v11 = v9;
      if ( v41 == 2 )
      {
        v11 = v9 + 4;
        if ( v9 + 4 > v10 )
          goto LABEL_21;
        LODWORD(v29) = 4;
        v44 = v9;
        memcpy_s(&v42, 4u, (int)v11, v9, v29);
      }
    }
    v13 = v40;
    v43 = v40;
    if ( !v40 )
    {
      if ( v11 + 2 > v33 )
      {
LABEL_21:
        *((_DWORD *)this + 5) = InsertionPointOrIncrement;
LABEL_22:
        v44 = 0;
        v43 = Size;
        v42 = 1;
        v45 = Buf1;
        wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v40);
        v19 = Size_4;
        goto LABEL_23;
      }
      LODWORD(v29) = 2;
      memcpy_s(&v43, 2u, (int)v11, v11, v29);
      v11 += 2;
      v13 = v43;
    }
    v14 = v13;
    v15 = (unsigned int)&v11[v13];
    if ( v15 > (unsigned int)v33 )
      goto LABEL_21;
    InsertionPointOrIncrement = (unsigned __int8 *)v15;
    v45 = v11;
    if ( Size == v14 )
    {
      LODWORD(v29) = Size;
      v16 = memcmp(Buf1, v11, v29);
    }
    else
    {
      v16 = Size - v14;
    }
    if ( v16 < 0 )
    {
      InsertionPointOrIncrement = v30;
      v31 = v30;
      goto LABEL_22;
    }
    if ( !v16 )
      break;
    v17 = *((_DWORD *)this + 3);
    v33 = InsertionPointOrIncrement;
    if ( v17 )
    {
      v18 = v42;
      if ( v42 > (*((_DWORD *)this + 5) - *((_DWORD *)this + 4)) / v17 )
      {
        wil::details_abi::UsageIndexProperty::UpdateCount(
          (wil::details_abi::UsageIndexProperty *)&v40,
          (int)v11,
          (*((_DWORD *)this + 5) - *((_DWORD *)this + 4)) / v17);
        v17 = *((_DWORD *)this + 3);
        v18 = v42;
      }
      InsertionPointOrIncrement += v18 * v17;
    }
    else
    {
      v27 = v42;
      v34 = *((_WORD *)this + 3);
      v35 = *((_BYTE *)this + 8);
      v28 = 0;
      v36 = 0;
      v37 = 0;
      v38 = 0;
      v39 = 0;
      v31 = 0;
      if ( v42 )
      {
        do
        {
          v25 = !wil::details_abi::UsageIndexProperty::Read(
                   (wil::details_abi::UsageIndexProperty *)&v34,
                   &v33,
                   *((unsigned __int8 **)this + 5));
          v28 = v31;
          if ( v25 )
            break;
          v28 = v31 + 1;
          v31 = v28;
        }
        while ( (unsigned int)v28 < v27 );
        InsertionPointOrIncrement = v33;
      }
      wil::details_abi::UsageIndexProperty::UpdateCount(
        (wil::details_abi::UsageIndexProperty *)&v40,
        v27,
        (unsigned int)v28);
    }
    v30 = InsertionPointOrIncrement;
    v9 = InsertionPointOrIncrement;
  }
  v19 = Size_4;
  InsertionPointOrIncrement = wil::details_abi::RawUsageIndex::FindInsertionPointOrIncrement(
                                this,
                                (struct wil::details_abi::UsageIndexProperty *)&v40,
                                InsertionPointOrIncrement,
                                Size_4,
                                a5,
                                a6);
  v31 = InsertionPointOrIncrement;
  if ( !InsertionPointOrIncrement )
    return 1;
  v32 = 1;
LABEL_23:
  v20 = *((_WORD *)this + 3);
  v38 = 0;
  v34 = v20;
  v35 = *((_BYTE *)this + 8);
  v36 = a6;
  v37 = a5;
  v39 = v19;
  v21 = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v34);
  v23 = v22 + v21;
  if ( ((*((_DWORD *)this + 6) - *((_DWORD *)this + 5)) & (unsigned int)-(*((_DWORD *)this + 5) < *((_DWORD *)this + 6))) < v22 + v21 )
    return 0;
  LODWORD(v29) = *((_DWORD *)this + 5) - (_DWORD)InsertionPointOrIncrement;
  memmove_s(&InsertionPointOrIncrement[v23], InsertionPointOrIncrement, v29);
  v24 = (unsigned __int8 *)(v23 + *((_DWORD *)this + 5));
  v25 = v32 == 0;
  *((_DWORD *)this + 5) = v24;
  if ( v25 )
    wil::details_abi::UsageIndexProperty::Write((wil::details_abi::UsageIndexProperty *)&v40, &v31, v24);
  else
    wil::details_abi::UsageIndexProperty::AddToCount((wil::details_abi::UsageIndexProperty *)&v40, 1u);
  wil::details_abi::UsageIndexProperty::Write(
    (wil::details_abi::UsageIndexProperty *)&v34,
    &v31,
    *((unsigned __int8 **)this + 5));
  *((_BYTE *)this + 32) = 1;
  return 1;
}

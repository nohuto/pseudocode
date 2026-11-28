/*
 * XREFs of ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AAEPAEAAUUsageIndexProperty@23@PAEPAXII@Z @ 0x6990F2E1
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AAE_NPAXI0II@Z @ 0x6990EF81 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AAE_NPAXI0II@Z.c)
 * Callees:
 *     memcpy_s @ 0x698FC584 (memcpy_s.c)
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QAEXI@Z @ 0x6990ECED (-UpdateCount@UsageIndexProperty@details_abi@wil@@QAEXI@Z.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QAE_NAAPAEPAE@Z @ 0x6990F595 (-Read@UsageIndexProperty@details_abi@wil@@QAE_NAAPAEPAE@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QBEHPAXI@Z @ 0x69A245F7 (-Compare@UsageIndexProperty@details_abi@wil@@QBEHPAXI@Z.c)
 */

unsigned __int8 *__thiscall wil::details_abi::RawUsageIndex::FindInsertionPointOrIncrement(
        wil::details_abi::RawUsageIndex *this,
        struct wil::details_abi::UsageIndexProperty *a2,
        unsigned __int8 *a3,
        void *Buf1,
        unsigned int Size,
        unsigned int Size_4)
{
  unsigned __int8 *v7; // ecx
  int v8; // edi
  unsigned __int8 *v9; // edx
  char v10; // bl
  int v11; // ecx
  int v12; // ebx
  unsigned int v13; // edx
  int v14; // eax
  unsigned int v15; // edx
  unsigned __int8 *v16; // eax
  char *v17; // ecx
  unsigned __int16 v18; // ax
  unsigned __int8 *v19; // eax
  int v20; // eax
  size_t v22; // [esp-4h] [ebp-64h]
  unsigned __int8 *v23; // [esp-4h] [ebp-64h]
  unsigned __int8 *v24; // [esp-4h] [ebp-64h]
  unsigned __int8 *v25; // [esp+Ch] [ebp-54h]
  unsigned __int16 v26; // [esp+10h] [ebp-50h]
  unsigned int v27; // [esp+14h] [ebp-4Ch]
  unsigned __int8 *v28; // [esp+18h] [ebp-48h]
  char *v29; // [esp+1Ch] [ebp-44h]
  char *v30; // [esp+1Ch] [ebp-44h]
  unsigned __int16 v31; // [esp+20h] [ebp-40h]
  unsigned int v32; // [esp+24h] [ebp-3Ch]
  unsigned int v33; // [esp+24h] [ebp-3Ch]
  unsigned int v34; // [esp+24h] [ebp-3Ch]
  unsigned __int8 *v35; // [esp+28h] [ebp-38h] BYREF
  unsigned __int8 *v36; // [esp+2Ch] [ebp-34h]
  __int16 v37; // [esp+30h] [ebp-30h] BYREF
  char v38; // [esp+32h] [ebp-2Eh]
  int v39; // [esp+34h] [ebp-2Ch]
  unsigned __int16 v40; // [esp+38h] [ebp-28h]
  int v41; // [esp+3Ch] [ebp-24h]
  void *v42; // [esp+40h] [ebp-20h]
  unsigned __int16 v43; // [esp+44h] [ebp-1Ch]
  char v44; // [esp+46h] [ebp-1Ah]
  int v45; // [esp+48h] [ebp-18h] BYREF
  unsigned __int16 v46; // [esp+4Ch] [ebp-14h] BYREF
  unsigned __int8 *v47; // [esp+50h] [ebp-10h]
  void *Buf2; // [esp+54h] [ebp-Ch]
  unsigned __int16 v49; // [esp+58h] [ebp-8h] BYREF

  v39 = 0;
  v7 = a3;
  v8 = -1;
  v36 = a3;
  v37 = *((_WORD *)this + 3);
  HIBYTE(v49) = *((_BYTE *)this + 8);
  v38 = HIBYTE(v49);
  v40 = 0;
  v41 = 0;
  v42 = 0;
  if ( *((_DWORD *)this + 3) )
  {
    v9 = (unsigned __int8 *)*((_DWORD *)a2 + 1);
    v35 = (unsigned __int8 *)((unsigned int)(*((_DWORD *)this + 5) - (_DWORD)a3) / *((_DWORD *)this + 3));
    v31 = *((_WORD *)this + 3);
    v28 = v9;
    if ( v9 <= v35 )
    {
      v10 = HIBYTE(v49);
    }
    else
    {
      wil::details_abi::UsageIndexProperty::UpdateCount(a2, (int)a2, (unsigned int)v35);
      v9 = (unsigned __int8 *)*((_DWORD *)a2 + 1);
      v10 = *((_BYTE *)this + 8);
      v28 = v9;
      v31 = *((_WORD *)this + 3);
      HIBYTE(v49) = v10;
    }
    v11 = *((_DWORD *)this + 3) * (_DWORD)v9;
    v43 = v31;
    v44 = v10;
    v12 = 0;
    v45 = 0;
    v32 = v11;
    v7 = v36;
    v33 = (unsigned int)&v36[v32];
    v26 = 0;
    v46 = 0;
    v47 = 0;
    Buf2 = 0;
    if ( v9 )
    {
      LOBYTE(v12) = HIBYTE(v49);
      while ( 1 )
      {
        v13 = (unsigned int)v9 >> 1;
        v14 = v13 * *((_DWORD *)this + 3);
        v35 = (unsigned __int8 *)v13;
        v15 = *((_DWORD *)this + 5);
        v27 = v15;
        v16 = &v7[v14];
        v25 = v16;
        v17 = (char *)v16;
        if ( (_BYTE)v12 == 1 )
        {
          v29 = (char *)(v16 + 2);
          if ( (unsigned int)(v16 + 2) > v15 )
            goto LABEL_19;
          LODWORD(v22) = 2;
          v47 = v16;
          memcpy_s(&v49, 2u, v12, v16, v22);
          v45 = v49;
        }
        else
        {
          if ( (_BYTE)v12 != 2 )
            goto LABEL_14;
          v29 = (char *)(v16 + 4);
          if ( (unsigned int)(v16 + 4) > v15 )
            goto LABEL_19;
          LODWORD(v22) = 4;
          v47 = v16;
          memcpy_s(&v45, 4u, v12, v16, v22);
          LOBYTE(v12) = v44;
          v31 = v43;
        }
        v15 = v27;
        v17 = v29;
LABEL_14:
        v18 = v31;
        v26 = v31;
        v46 = v31;
        if ( v31 )
          goto LABEL_17;
        v30 = v17 + 2;
        if ( (unsigned int)(v17 + 2) <= v15 )
        {
          LODWORD(v22) = 2;
          memcpy_s(&v46, 2u, v12, v17, v22);
          v18 = v46;
          LOBYTE(v12) = v44;
          v17 = v30;
          v26 = v46;
          v31 = v43;
LABEL_17:
          v19 = (unsigned __int8 *)&v17[v18];
          if ( (unsigned int)v19 <= v27 )
          {
            Buf2 = v17;
            v25 = v19;
          }
        }
LABEL_19:
        if ( Size == v26 )
        {
          LODWORD(v22) = Size;
          v20 = memcmp(Buf1, Buf2, v22);
        }
        else
        {
          v20 = Size - v26;
        }
        if ( v20 <= 0 )
        {
          v9 = v35;
          v7 = v36;
        }
        else
        {
          v7 = v25;
          v9 = &v28[-1 - (_DWORD)v35];
          v36 = v25;
        }
        v28 = v9;
        if ( !v9 )
        {
          LOBYTE(v12) = 0;
          break;
        }
      }
    }
    if ( (unsigned int)v7 >= v33 )
      return v7;
    v23 = (unsigned __int8 *)*((_DWORD *)this + 5);
    v35 = v7;
    wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v37, &v35, v23);
    if ( Size == v40 )
    {
      LODWORD(v22) = Size;
      v8 = memcmp(Buf1, v42, v22);
    }
    else
    {
      v8 = Size - v40;
    }
  }
  else
  {
    v34 = 0;
    if ( !*((_DWORD *)a2 + 1) )
      return v7;
    while ( 1 )
    {
      v24 = (unsigned __int8 *)*((_DWORD *)this + 5);
      v35 = v7;
      if ( !wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v37, &v35, v24) )
        break;
      v8 = wil::details_abi::UsageIndexProperty::Compare((wil::details_abi::UsageIndexProperty *)&v37, Buf1, Size);
      if ( v8 <= 0 )
        goto LABEL_37;
      v7 = v35;
      v36 = v35;
      if ( ++v34 >= *((_DWORD *)a2 + 1) )
      {
        LOBYTE(v12) = 0;
        goto LABEL_39;
      }
    }
    wil::details_abi::UsageIndexProperty::UpdateCount(a2, (int)a2, v34);
LABEL_37:
    LOBYTE(v12) = 0;
  }
  v7 = v36;
LABEL_39:
  if ( !v8 )
  {
    if ( v38 )
    {
      wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v37, 0, Size_4 + v39);
    }
    else if ( !*((_BYTE *)this + 32) )
    {
LABEL_44:
      *((_BYTE *)this + 32) = v12;
      return 0;
    }
    LOBYTE(v12) = 1;
    goto LABEL_44;
  }
  return v7;
}

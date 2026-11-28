/*
 * XREFs of ?u64toa@internal@rapidjson@@YAPEAD_KPEAD@Z @ 0x1800B27E0
 * Callers:
 *     ?WriteInt64@?$Writer@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_N_J@Z @ 0x1800AF94C (-WriteInt64@-$Writer@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2.c)
 *     ?WriteUint64@?$Writer@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_N_K@Z @ 0x1800AFCB0 (-WriteUint64@-$Writer@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details@.c)
 * Callees:
 *     <none>
 */

char *__fastcall rapidjson::internal::u64toa(unsigned __int64 this, _BYTE *a2, char *a3)
{
  _BYTE *v3; // rsi
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r9
  __int64 v10; // r10
  __int64 v11; // r11
  __int64 v12; // rax
  _BYTE *v13; // rsi
  _BYTE *v14; // rsi
  unsigned int v15; // r11d
  unsigned int v16; // ebx
  unsigned int v17; // r9d
  __int64 v18; // rcx
  __int64 v19; // rbx
  __int64 v20; // r15
  __int64 v21; // r9
  unsigned int v22; // edi
  __int64 v23; // r13
  __int64 v24; // rdi
  _BYTE *v25; // rsi
  _BYTE *v26; // r9
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // r15
  unsigned __int64 v29; // rcx
  _BYTE *v30; // rsi
  __int64 v31; // rcx
  unsigned int v32; // edx
  __int64 v33; // r8
  _BYTE *v34; // rsi
  __int64 v35; // rcx
  unsigned __int64 v36; // rdi
  unsigned int v37; // r15d
  unsigned int v38; // r11d
  __int64 v39; // rcx
  __int64 v40; // r11
  __int64 v41; // r8
  __int64 v42; // rdi
  unsigned int v43; // ebx
  __int64 v44; // r9
  __int64 v45; // rbx
  __int64 v46; // r10
  __int64 v47; // r15
  _BYTE *v48; // rsi

  v3 = a2;
  if ( this >= 0x5F5E100 )
  {
    if ( this >= 0x2386F26FC10000LL )
    {
      v26 = a2 + 1;
      v27 = this / 0x2386F26FC10000LL;
      v28 = this % 0x2386F26FC10000LL;
      v29 = this / 0x2386F26FC10000LL;
      if ( (unsigned int)(this / 0x2386F26FC10000LL) >= 0xA )
      {
        if ( (unsigned int)v27 >= 0x64 )
        {
          v32 = (unsigned int)v27 / 0x64;
          v33 = 2 * ((unsigned int)v27 % 0x64);
          if ( (unsigned int)v29 >= 0x3E8 )
          {
            v35 = 2 * v32;
            *v3 = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v35];
            *v26 = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v35 + 1)];
            v26[1] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v33];
            v34 = v26 + 2;
          }
          else
          {
            *v3 = v32 + 48;
            v34 = v26 + 1;
            *v26 = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v33];
          }
          *v34 = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v33 + 1)];
          v30 = v34 + 1;
        }
        else
        {
          v31 = (unsigned int)(2 * v27);
          *a2 = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v31];
          v30 = a2 + 2;
          *v26 = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v31 + 1)];
        }
      }
      else
      {
        *a2 = v27 + 48;
        v30 = a2 + 1;
      }
      v36 = v28 / 0x5F5E100;
      v37 = v28 % 0x5F5E100;
      v38 = (unsigned int)v36 / 0x2710;
      LODWORD(v36) = (unsigned int)v36 % 0x2710;
      v39 = 2 * (v38 / 0x64);
      v40 = 2 * (v38 % 0x64);
      v41 = 2 * ((unsigned int)v36 / 0x64);
      v42 = 2 * ((unsigned int)v36 % 0x64);
      v43 = v37 / 0x2710;
      v37 %= 0x2710u;
      v44 = 2 * (v43 / 0x64);
      v45 = 2 * (v43 % 0x64);
      v46 = 2 * (v37 / 0x64);
      *v30 = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v39];
      v47 = 2 * (v37 % 0x64);
      v48 = v30 + 1;
      *v48++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v39 + 1)];
      *v48++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v40];
      *v48++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v40 + 1)];
      *v48++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v41];
      *v48++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v41 + 1)];
      *v48++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v42];
      *v48++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v42 + 1)];
      *v48++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v44];
      *v48++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v44 + 1)];
      *v48++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v45];
      *v48++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v45 + 1)];
      *v48++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v46];
      *v48 = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v46 + 1)];
      v14 = v48 + 1;
      *v14 = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v47];
      v7 = (unsigned int)(v47 + 1);
      goto LABEL_43;
    }
    v15 = this % 0x5F5E100;
    v16 = (unsigned int)(this / 0x5F5E100) / 0x2710;
    v17 = (unsigned int)(this / 0x5F5E100) % 0x2710;
    v18 = 2 * (v16 / 0x64);
    v19 = 2 * (v16 % 0x64);
    v20 = 2 * (v17 / 0x64);
    v21 = 2 * (v17 % 0x64);
    v22 = v15 / 0x2710;
    v15 %= 0x2710u;
    v23 = 2 * (v22 / 0x64);
    v24 = 2 * (v22 % 0x64);
    v10 = 2 * (v15 / 0x64);
    v11 = 2 * (v15 % 0x64);
    if ( this >= 0x38D7EA4C68000LL )
    {
      *a2 = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v18];
      v3 = a2 + 1;
    }
    if ( this >= 0x5AF3107A4000LL )
      *v3++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v18 + 1)];
    if ( this >= 0x9184E72A000LL )
      *v3++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v19];
    if ( this >= 0xE8D4A51000LL )
      *v3++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v19 + 1)];
    if ( this >= 0x174876E800LL )
      *v3++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v20];
    if ( this >= 0x2540BE400LL )
      *v3++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v20 + 1)];
    if ( this >= 0x3B9ACA00 )
      *v3++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v21];
    *v3 = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v21 + 1)];
    v25 = v3 + 1;
    *v25++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v23];
    *v25++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v23 + 1)];
    *v25 = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v24];
    v3 = v25 + 1;
    v12 = (unsigned int)(v24 + 1);
LABEL_17:
    *v3 = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v12];
    v13 = v3 + 1;
    *v13++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v10];
    *v13 = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v10 + 1)];
    v14 = v13 + 1;
    *v14 = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v11];
    v7 = (unsigned int)(v11 + 1);
LABEL_43:
    v3 = v14 + 1;
    goto LABEL_44;
  }
  if ( (unsigned int)this >= 0x2710 )
  {
    v8 = 2 * ((unsigned int)this / 0x2710 / 0x64);
    v9 = 2 * ((unsigned int)this / 0x2710 % 0x64);
    v10 = 2 * ((unsigned int)this % 0x2710 / 0x64);
    v11 = 2 * ((unsigned int)this % 0x2710 % 0x64);
    if ( this >= 0x989680 )
    {
      *a2 = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v8];
      v3 = a2 + 1;
    }
    if ( this >= 0xF4240 )
      *v3++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v8 + 1)];
    if ( this >= 0x186A0 )
      *v3++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v9];
    v12 = (unsigned int)(v9 + 1);
    goto LABEL_17;
  }
  v5 = 2 * ((unsigned int)this / 0x64);
  v6 = 2 * ((unsigned int)this % 0x64);
  if ( (unsigned int)this >= 0x3E8 )
    *v3++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v5];
  if ( (unsigned int)this >= 0x64 )
    *v3++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v5 + 1)];
  if ( (unsigned int)this >= 0xA )
    *v3++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v6];
  v7 = (unsigned int)(v6 + 1);
LABEL_44:
  *v3 = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v7];
  return v3 + 1;
}

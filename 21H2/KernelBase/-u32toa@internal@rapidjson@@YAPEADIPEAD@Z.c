/*
 * XREFs of ?u32toa@internal@rapidjson@@YAPEADIPEAD@Z @ 0x1800B25C8
 * Callers:
 *     ?WriteInt@?$Writer@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_NH@Z @ 0x1800AFA2C (-WriteInt@-$Writer@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$.c)
 *     ?WriteUint@?$Writer@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_NI@Z @ 0x1800AFD78 (-WriteUint@-$Writer@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@.c)
 * Callees:
 *     <none>
 */

char *__fastcall rapidjson::internal::u32toa(rapidjson::internal *this, _BYTE *a2, char *a3)
{
  _BYTE *v3; // r10
  unsigned int v4; // r11d
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdi
  __int64 v11; // r9
  unsigned int v12; // edx
  unsigned int v13; // r11d
  __int64 v14; // rcx
  _BYTE *v15; // r10
  unsigned int v16; // r9d
  unsigned int v17; // r11d
  __int64 v18; // rcx
  __int64 v19; // r9
  __int64 v20; // r8
  __int64 v21; // r11

  v3 = a2;
  v4 = (unsigned int)this;
  if ( (unsigned int)this >= 0x2710 )
  {
    if ( (unsigned int)this >= 0x5F5E100 )
    {
      v12 = (unsigned int)this / 0x5F5E100;
      v13 = (unsigned int)this % 0x5F5E100;
      if ( (unsigned int)this / 0x5F5E100 < 0xA )
      {
        *v3 = v12 + 48;
        v15 = v3 + 1;
      }
      else
      {
        v14 = 2 * v12;
        *v3 = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v14];
        v3[1] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v14 + 1)];
        v15 = v3 + 2;
      }
      v16 = v13 / 0x2710;
      v17 = v13 % 0x2710;
      v18 = 2 * (v16 / 0x64);
      v19 = 2 * (v16 % 0x64);
      v20 = 2 * (v17 / 0x64);
      *v15 = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v18];
      v21 = 2 * (v17 % 0x64);
      v15[1] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v18 + 1)];
      v15[2] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v19];
      v15[3] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v19 + 1)];
      v15[4] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v20];
      v15[5] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v20 + 1)];
      v15[6] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v21];
      v3 = v15 + 7;
      v7 = (unsigned int)(v21 + 1);
    }
    else
    {
      v8 = 2 * ((unsigned int)this / 0x2710 / 0x64);
      v9 = 2 * (v4 / 0x2710 % 0x64);
      v10 = 2 * (v4 % 0x2710 / 0x64);
      v11 = 2 * (v4 % 0x2710 % 0x64);
      if ( v4 >= 0x989680 )
      {
        *a2 = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v8];
        v3 = a2 + 1;
      }
      if ( v4 >= 0xF4240 )
        *v3++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v8 + 1)];
      if ( v4 >= 0x186A0 )
        *v3++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v9];
      *v3 = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v9 + 1)];
      v3[1] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v10];
      v3[2] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v10 + 1)];
      v3[3] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v11];
      v3 += 4;
      v7 = (unsigned int)(v11 + 1);
    }
  }
  else
  {
    v5 = 2 * ((unsigned int)this / 0x64);
    v6 = 2 * (v4 % 0x64);
    if ( v4 >= 0x3E8 )
      *v3++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v5];
    if ( v4 >= 0x64 )
      *v3++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v5 + 1)];
    if ( v4 >= 0xA )
      *v3++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v6];
    v7 = (unsigned int)(v6 + 1);
  }
  *v3 = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v7];
  return v3 + 1;
}

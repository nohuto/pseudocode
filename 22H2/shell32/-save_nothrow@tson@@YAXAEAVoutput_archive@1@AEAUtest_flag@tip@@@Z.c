/*
 * XREFs of ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip@@@Z @ 0x180145038
 * Callers:
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip@@@tip@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip@@@tip@@@1@@Z @ 0x18013B778 (--$process@V-$nvp@AEAV-$vector_nothrow@Utest_flag@tip@@@tip@@@tson@@@output_archive@tson@@AEAAX$.c)
 * Callees:
 *     ??$?RAEAUansistring_tag@tson@@@output_archive@tson@@QEAAAEAV01@AEAUansistring_tag@1@@Z @ 0x1801394F0 (--$-RAEAUansistring_tag@tson@@@output_archive@tson@@QEAAAEAV01@AEAUansistring_tag@1@@Z.c)
 *     ??$?RAEAUstring_tag@tson@@@output_archive@tson@@QEAAAEAV01@AEAUstring_tag@1@@Z @ 0x180139544 (--$-RAEAUstring_tag@tson@@@output_archive@tson@@QEAAAEAV01@AEAUstring_tag@1@@Z.c)
 *     ??$?RV?$nvp@AEAD@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAD@1@@Z @ 0x18013965C (--$-RV-$nvp@AEAD@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV-$nvp@AEAD@1@@Z.c)
 *     ??$?RV?$nvp@AEAE@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAE@1@@Z @ 0x18013974C (--$-RV-$nvp@AEAE@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV-$nvp@AEAE@1@@Z.c)
 *     ??$?RV?$nvp@AEAN@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAN@1@@Z @ 0x18013995C (--$-RV-$nvp@AEAN@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV-$nvp@AEAN@1@@Z.c)
 *     ??$?RV?$nvp@Uansistring_tag@tson@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@Uansistring_tag@tson@@@1@@Z @ 0x180139C88 (--$-RV-$nvp@Uansistring_tag@tson@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV-$nvp@Uansistrin.c)
 *     ??$?RV?$nvp@_N@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@_N@1@@Z @ 0x180139CB8 (--$-RV-$nvp@_N@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV-$nvp@_N@1@@Z.c)
 *     ??$process@V?$nvp@AEAG@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAG@1@@Z @ 0x18013B5C4 (--$process@V-$nvp@AEAG@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAG@1@@Z.c)
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z @ 0x18013B620 (--$process@V-$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAJ@1@@Z.c)
 *     ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z @ 0x180144C50 (-push_back@write_buffer@tson@@QEAA_NPEBX_K@Z.c)
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z @ 0x1801460B8 (-write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z.c)
 */

void __fastcall tson::save_nothrow(tson *this, struct tson::output_archive *a2, struct tip::test_flag *a3)
{
  __int64 v4; // r14
  __int64 v5; // rcx
  __int64 v7; // rax
  __int128 v8; // xmm0
  unsigned __int16 *v9; // rbx
  __int64 v10; // r8
  __int64 v11; // r8
  __int64 v12; // r8
  unsigned int v13; // edx
  __int64 v14; // rdx
  int v15; // edx
  int v16; // edx
  int v17; // edx
  int v18; // edx
  bool v19; // zf
  rsize_t v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rdx
  int v23; // edx
  __int64 v24; // rax
  __int64 v25; // rax
  const char *v26; // [rsp+20h] [rbp-60h] BYREF
  char v27; // [rsp+28h] [rbp-58h]
  char *v28; // [rsp+30h] [rbp-50h]
  const char *v29; // [rsp+38h] [rbp-48h] BYREF
  char v30; // [rsp+40h] [rbp-40h]
  __int128 v31; // [rsp+48h] [rbp-38h] BYREF
  struct tson::output_archive *v32; // [rsp+58h] [rbp-28h]
  __int128 v33; // [rsp+60h] [rbp-20h] BYREF
  struct tson::output_archive *v34; // [rsp+70h] [rbp-10h]

  v4 = -1LL;
  v5 = *((_QWORD *)a2 + 1);
  *(_QWORD *)&v33 = v5;
  if ( v5 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *(_BYTE *)(v5 + v7) );
    *((_QWORD *)&v33 + 1) = v7;
  }
  else
  {
    v33 = 0uLL;
  }
  v8 = v33;
  LOBYTE(v34) = 0;
  v9 = (unsigned __int16 *)((char *)a2 + 16);
  v26 = "type";
  v27 = 4;
  *(_QWORD *)&v33 = "reason";
  v28 = (char *)a2 + 16;
  v29 = "name";
  v30 = 4;
  v31 = v8;
  BYTE8(v33) = 6;
  v32 = v34;
  v34 = a2;
  tson::output_archive::process<tson::nvp<unsigned short &>>((__int64)this, (__int64 *)&v33, (__int64)a3);
  *(_QWORD *)this = "name";
  *((_BYTE *)this + 8) = 4;
  tson::output_archive::operator()<tson::ansistring_tag &>(this, &v31, v10);
  tson::output_archive::process<tson::nvp<unsigned short &>>((__int64)this, (__int64 *)&v26, v11);
  v13 = *v9;
  if ( v13 <= 0x12 )
  {
    if ( v13 == 18 )
    {
      v27 = 5;
      v26 = "value";
      v28 = (char *)a2 + 24;
      tson::output_archive::process<tson::nvp<unsigned short &>>((__int64)this, (__int64 *)&v26, v12);
      return;
    }
    v14 = v13 - 2;
    if ( (_DWORD)v14 )
    {
      v15 = v14 - 1;
      if ( v15 )
      {
        v16 = v15 - 2;
        if ( v16 )
        {
          v17 = v16 - 6;
          if ( v17 )
          {
            v18 = v17 - 5;
            if ( v18 )
            {
              if ( v18 == 1 )
              {
                v27 = 5;
                v26 = "value";
                v28 = (char *)a2 + 24;
                tson::output_archive::operator()<tson::nvp<unsigned char &>>((__int64)this, (__int64 *)&v26, v12);
              }
            }
            else
            {
              v27 = 5;
              v26 = "value";
              v28 = (char *)a2 + 24;
              tson::output_archive::operator()<tson::nvp<char &>>((__int64)this, (__int64 *)&v26, v12);
            }
          }
          else
          {
            v19 = *((_WORD *)a2 + 12) == 0;
            *(_QWORD *)&v33 = "value";
            BYTE8(v33) = 5;
            BYTE9(v33) = !v19;
            tson::output_archive::operator()<tson::nvp<bool>>((__int64)this, (__int64 *)&v33, v12);
          }
        }
        else
        {
          v27 = 5;
          v26 = "value";
          v28 = (char *)a2 + 24;
          tson::output_archive::operator()<tson::nvp<double &>>((__int64)this, (__int64)&v26, v12);
        }
      }
      else
      {
        v27 = 5;
        v26 = "value";
        v28 = (char *)a2 + 24;
        tson::output_archive::process<tson::nvp<long &>>((__int64)this, (__int64 *)&v26, v12);
      }
      return;
    }
    *((_BYTE *)this + 8) = 5;
    *(_QWORD *)this = "value";
    LOBYTE(v12) = 13;
    LOWORD(v33) = *((_WORD *)a2 + 12);
    LODWORD(v14) = (_WORD)v33 == 0;
    if ( !(unsigned __int8)tson::output_archive::write_type(this, v14, v12) )
      return;
    v20 = 2LL;
LABEL_43:
    tson::write_buffer::push_back(*((void ***)this + 18), &v33, v20);
    return;
  }
  v21 = v13 - 19;
  if ( !(_DWORD)v21 )
  {
    *((_BYTE *)this + 8) = 5;
    *(_QWORD *)this = "value";
    LOBYTE(v12) = 18;
    LODWORD(v33) = *((_DWORD *)a2 + 6);
    LODWORD(v21) = v33 == 0;
    if ( !(unsigned __int8)tson::output_archive::write_type(this, v21, v12) )
      return;
    v20 = 4LL;
    goto LABEL_43;
  }
  v22 = (unsigned int)(v21 - 1);
  if ( !(_DWORD)v22 )
  {
    LOBYTE(v12) = 19;
    goto LABEL_38;
  }
  v22 = (unsigned int)(v22 - 1);
  if ( !(_DWORD)v22 )
  {
    LOBYTE(v12) = 20;
LABEL_38:
    *((_BYTE *)this + 8) = 5;
    *(_QWORD *)this = "value";
    *(_QWORD *)&v33 = *((_QWORD *)a2 + 3);
    LOBYTE(v22) = (_QWORD)v33 == 0LL;
    if ( !(unsigned __int8)tson::output_archive::write_type(this, v22, v12) )
      return;
    v20 = 8LL;
    goto LABEL_43;
  }
  v23 = v22 - 9;
  if ( v23 )
  {
    if ( v23 == 1 )
    {
      v24 = *((_QWORD *)a2 + 3);
      *(_QWORD *)&v33 = v24;
      if ( v24 )
      {
        do
          ++v4;
        while ( *(_WORD *)(v24 + 2 * v4) );
        *((_QWORD *)&v33 + 1) = v4;
      }
      else
      {
        v33 = 0uLL;
      }
      LOBYTE(v34) = 0;
      v29 = "value";
      v31 = v33;
      v30 = 5;
      v32 = v34;
      *(_QWORD *)this = "value";
      *((_BYTE *)this + 8) = 5;
      tson::output_archive::operator()<tson::string_tag &>(this, &v31, v12);
    }
  }
  else
  {
    v25 = *((_QWORD *)a2 + 3);
    *(_QWORD *)&v33 = v25;
    if ( v25 )
    {
      do
        ++v4;
      while ( *(_BYTE *)(v25 + v4) );
      *((_QWORD *)&v33 + 1) = v4;
    }
    else
    {
      v33 = 0uLL;
    }
    LOBYTE(v34) = 0;
    v29 = "value";
    v31 = v33;
    v30 = 5;
    v32 = v34;
    tson::output_archive::operator()<tson::nvp<tson::ansistring_tag>>(this, (__int64)&v29, v12);
  }
}

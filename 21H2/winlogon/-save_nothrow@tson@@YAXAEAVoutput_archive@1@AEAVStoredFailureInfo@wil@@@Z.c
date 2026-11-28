/*
 * XREFs of ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAVStoredFailureInfo@wil@@@Z @ 0x140045E7C
 * Callers:
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip@@@tson@@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip@@@tip@@@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip@@@tip@@@1@@Z @ 0x14003EFF4 (--$process@V-$nvp@AEAV-$vector_nothrow@VStoredFailureInfo@wil@@@tip@@@tson@@V-$nvp@AEAV-$vector_.c)
 * Callees:
 *     ??$?RAEAUansistring_tag@tson@@@output_archive@tson@@QEAAAEAV01@AEAUansistring_tag@1@@Z @ 0x14003DC34 (--$-RAEAUansistring_tag@tson@@@output_archive@tson@@QEAAAEAV01@AEAUansistring_tag@1@@Z.c)
 *     ??$process@V?$nvp@AEAG@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAG@1@@Z @ 0x14003ECB4 (--$process@V-$nvp@AEAG@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAG@1@@Z.c)
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z @ 0x14003EE24 (--$process@V-$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAJ@1@@Z.c)
 *     ??$process@V?$nvp@AEAUansistring_tag@tson@@@tson@@V?$nvp@AEAI@2@V?$nvp@AEAUstring_tag@tson@@@2@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAUansistring_tag@tson@@@1@$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEAUstring_tag@tson@@@1@0@Z @ 0x14003EE7C (--$process@V-$nvp@AEAUansistring_tag@tson@@@tson@@V-$nvp@AEAI@2@V-$nvp@AEAUstring_tag@tson@@@2@V.c)
 */

void __fastcall tson::save_nothrow(tson *this, struct tson::output_archive *a2, struct wil::StoredFailureInfo *a3)
{
  __int64 v3; // r8
  __int64 v5; // rax
  __int64 v6; // rcx
  __int128 v7; // xmm0
  __int64 v8; // r8
  __int64 v9; // rcx
  __int128 v10; // xmm0
  __int64 v11; // r8
  __int64 v12; // rcx
  __int128 v13; // xmm0
  __int64 v14; // rcx
  __int128 v15; // xmm0
  __int64 v16; // r8
  __int64 v17; // r8
  __int128 v18; // [rsp+30h] [rbp-D0h] BYREF
  int *v19; // [rsp+40h] [rbp-C0h]
  const char *v20; // [rsp+48h] [rbp-B8h] BYREF
  char v21; // [rsp+50h] [rbp-B0h]
  __int16 *v22; // [rsp+58h] [rbp-A8h]
  __int64 v23; // [rsp+60h] [rbp-A0h] BYREF
  char v24; // [rsp+68h] [rbp-98h]
  __int128 *v25; // [rsp+70h] [rbp-90h]
  const char *v26; // [rsp+78h] [rbp-88h] BYREF
  char v27; // [rsp+80h] [rbp-80h]
  __int128 *v28; // [rsp+88h] [rbp-78h]
  const char *v29; // [rsp+90h] [rbp-70h] BYREF
  char v30; // [rsp+98h] [rbp-68h]
  int *v31; // [rsp+A0h] [rbp-60h]
  const char *v32; // [rsp+A8h] [rbp-58h] BYREF
  char v33; // [rsp+B0h] [rbp-50h]
  __int128 *v34; // [rsp+B8h] [rbp-48h]
  __int128 v35; // [rsp+C0h] [rbp-40h] BYREF
  int *v36; // [rsp+D0h] [rbp-30h]
  __int128 v37; // [rsp+D8h] [rbp-28h] BYREF
  int *v38; // [rsp+E8h] [rbp-18h]
  __int128 v39; // [rsp+F0h] [rbp-10h] BYREF
  int *v40; // [rsp+100h] [rbp+0h]
  __int128 v41; // [rsp+108h] [rbp+8h] BYREF
  int *v42; // [rsp+118h] [rbp+18h]
  __int16 v43; // [rsp+130h] [rbp+30h] BYREF
  int v44; // [rsp+138h] [rbp+38h] BYREF
  int v45; // [rsp+140h] [rbp+40h] BYREF

  v3 = *((_QWORD *)a2 + 6);
  v45 = *((_DWORD *)a2 + 1);
  v43 = *((_WORD *)a2 + 28);
  v44 = *(_DWORD *)a2;
  v5 = -1LL;
  *(_QWORD *)&v18 = v3;
  if ( v3 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( *(_BYTE *)(v3 + v6) );
    *((_QWORD *)&v18 + 1) = v6;
  }
  else
  {
    v18 = 0uLL;
  }
  v7 = v18;
  v8 = *((_QWORD *)a2 + 15);
  LOBYTE(v19) = 0;
  v42 = v19;
  *(_QWORD *)&v18 = v8;
  v41 = v7;
  if ( v8 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *(_BYTE *)(v8 + v9) );
    *((_QWORD *)&v18 + 1) = v9;
  }
  else
  {
    v18 = 0uLL;
  }
  v10 = v18;
  v11 = *((_QWORD *)a2 + 2);
  LOBYTE(v19) = 0;
  v40 = v19;
  *(_QWORD *)&v18 = v11;
  v39 = v10;
  if ( v11 )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( *(_WORD *)(v11 + 2 * v12) );
    *((_QWORD *)&v18 + 1) = v12;
  }
  else
  {
    v18 = 0uLL;
  }
  v13 = v18;
  v14 = *((_QWORD *)a2 + 8);
  LOBYTE(v19) = 0;
  v38 = v19;
  *(_QWORD *)&v18 = v14;
  v37 = v13;
  if ( v14 )
  {
    do
      ++v5;
    while ( *(_BYTE *)(v14 + v5) );
    *((_QWORD *)&v18 + 1) = v5;
  }
  else
  {
    v18 = 0uLL;
  }
  v15 = v18;
  LOBYTE(v19) = 0;
  v23 = (__int64)"context";
  v36 = v19;
  v25 = &v35;
  v26 = "message";
  v28 = &v37;
  v29 = "type";
  v31 = &v44;
  v32 = "module";
  v34 = &v39;
  v20 = "line";
  v22 = &v43;
  *(_QWORD *)&v18 = "hr";
  v19 = &v45;
  v35 = v15;
  v24 = 7;
  v27 = 7;
  v30 = 4;
  v33 = 6;
  v21 = 4;
  BYTE8(v18) = 2;
  tson::output_archive::process<tson::nvp<long &>>((__int64)this, (__int64 *)&v18, v11);
  *((_BYTE *)this + 8) = 4;
  *(_QWORD *)this = "file";
  tson::output_archive::operator()<tson::ansistring_tag &>(this, &v41, v16);
  tson::output_archive::process<tson::nvp<unsigned short &>>((__int64)this, (__int64 *)&v20, v17);
  tson::output_archive::process<tson::nvp<tson::ansistring_tag &>,tson::nvp<unsigned int &>,tson::nvp<tson::string_tag &>,tson::nvp<tson::ansistring_tag &>>(
    this,
    (__int64)&v32,
    (__int64)&v29,
    (__int64 *)&v26,
    &v23);
}

/*
 * XREFs of ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAVStoredFailureInfo@wil@@@Z @ 0x1801453E4
 * Callers:
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip@@@tson@@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip@@@tip@@@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip@@@tip@@@1@@Z @ 0x18013B804 (--$process@V-$nvp@AEAV-$vector_nothrow@VStoredFailureInfo@wil@@@tip@@@tson@@V-$nvp@AEAV-$vector_.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??$?RAEAUansistring_tag@tson@@@output_archive@tson@@QEAAAEAV01@AEAUansistring_tag@1@@Z @ 0x1801394F0 (--$-RAEAUansistring_tag@tson@@@output_archive@tson@@QEAAAEAV01@AEAUansistring_tag@1@@Z.c)
 *     ??$process@V?$nvp@AEAG@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAG@1@@Z @ 0x18013B5C4 (--$process@V-$nvp@AEAG@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAG@1@@Z.c)
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z @ 0x18013B620 (--$process@V-$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAJ@1@@Z.c)
 *     ??$process@V?$nvp@AEAUansistring_tag@tson@@@tson@@V?$nvp@AEAI@2@V?$nvp@AEAUstring_tag@tson@@@2@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAUansistring_tag@tson@@@1@$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEAUstring_tag@tson@@@1@0@Z @ 0x18013B678 (--$process@V-$nvp@AEAUansistring_tag@tson@@@tson@@V-$nvp@AEAI@2@V-$nvp@AEAUstring_tag@tson@@@2@V.c)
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
  __int16 v35; // [rsp+C0h] [rbp-40h] BYREF
  int v36; // [rsp+C4h] [rbp-3Ch] BYREF
  int v37; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v38; // [rsp+D0h] [rbp-30h] BYREF
  int *v39; // [rsp+E0h] [rbp-20h]
  __int128 v40; // [rsp+E8h] [rbp-18h] BYREF
  int *v41; // [rsp+F8h] [rbp-8h]
  __int128 v42; // [rsp+100h] [rbp+0h] BYREF
  int *v43; // [rsp+110h] [rbp+10h]
  __int128 v44; // [rsp+118h] [rbp+18h] BYREF
  int *v45; // [rsp+128h] [rbp+28h]

  v3 = *((_QWORD *)a2 + 6);
  v37 = *((_DWORD *)a2 + 1);
  v35 = *((_WORD *)a2 + 28);
  v36 = *(_DWORD *)a2;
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
  v45 = v19;
  *(_QWORD *)&v18 = v8;
  v44 = v7;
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
  v43 = v19;
  *(_QWORD *)&v18 = v11;
  v42 = v10;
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
  v41 = v19;
  *(_QWORD *)&v18 = v14;
  v40 = v13;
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
  v39 = v19;
  v25 = &v38;
  v26 = "message";
  v28 = &v40;
  v29 = "type";
  v31 = &v36;
  v32 = "module";
  v34 = &v42;
  v20 = "line";
  v22 = &v35;
  *(_QWORD *)&v18 = "hr";
  v19 = &v37;
  v38 = v15;
  v24 = 7;
  v27 = 7;
  v30 = 4;
  v33 = 6;
  v21 = 4;
  BYTE8(v18) = 2;
  tson::output_archive::process<tson::nvp<long &>>((__int64)this, (__int64 *)&v18, v11);
  *((_BYTE *)this + 8) = 4;
  *(_QWORD *)this = "file";
  tson::output_archive::operator()<tson::ansistring_tag &>(this, &v44, v16);
  tson::output_archive::process<tson::nvp<unsigned short &>>((__int64)this, (__int64 *)&v20, v17);
  tson::output_archive::process<tson::nvp<tson::ansistring_tag &>,tson::nvp<unsigned int &>,tson::nvp<tson::string_tag &>,tson::nvp<tson::ansistring_tag &>>(
    this,
    (__int64 *)&v32,
    (__int64)&v29,
    (__int64)&v26,
    (__int64)&v23);
}

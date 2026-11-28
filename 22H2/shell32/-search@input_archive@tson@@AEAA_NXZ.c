/*
 * XREFs of ?search@input_archive@tson@@AEAA_NXZ @ 0x1801456D0
 * Callers:
 *     ??$?RV?$nvp@AEAD@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAD@1@@Z @ 0x1801395E8 (--$-RV-$nvp@AEAD@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV-$nvp@AEAD@1@@Z.c)
 *     ??$?RV?$nvp@AEAE@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAE@1@@Z @ 0x1801396EC (--$-RV-$nvp@AEAE@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV-$nvp@AEAE@1@@Z.c)
 *     ??$?RV?$nvp@AEAF@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAF@1@@Z @ 0x1801397BC (--$-RV-$nvp@AEAF@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV-$nvp@AEAF@1@@Z.c)
 *     ??$?RV?$nvp@AEAJ@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAJ@1@@Z @ 0x180139824 (--$-RV-$nvp@AEAJ@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV-$nvp@AEAJ@1@@Z.c)
 *     ??$?RV?$nvp@AEAK@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAK@1@@Z @ 0x18013988C (--$-RV-$nvp@AEAK@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV-$nvp@AEAK@1@@Z.c)
 *     ??$?RV?$nvp@AEAN@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAN@1@@Z @ 0x1801398F4 (--$-RV-$nvp@AEAN@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV-$nvp@AEAN@1@@Z.c)
 *     ??$?RV?$nvp@AEA_J@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEA_J@1@@Z @ 0x180139B40 (--$-RV-$nvp@AEA_J@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV-$nvp@AEA_J@1@@Z.c)
 *     ??$?RV?$nvp@AEA_K@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEA_K@1@@Z @ 0x180139BA8 (--$-RV-$nvp@AEA_K@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV-$nvp@AEA_K@1@@Z.c)
 *     ??$?RV?$nvp@AEA_N@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEA_N@1@@Z @ 0x180139C10 (--$-RV-$nvp@AEA_N@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV-$nvp@AEA_N@1@@Z.c)
 *     ??$process@V?$nvp@AEAG@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAG@1@@Z @ 0x18013B560 (--$process@V-$nvp@AEAG@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAG@1@@Z.c)
 *     ??$read_string_buffer@Uansistring_buffer_tag@tson@@@input_archive@tson@@AEAAXW4archive_marker@details@1@AEAUansistring_buffer_tag@1@@Z @ 0x18013B904 (--$read_string_buffer@Uansistring_buffer_tag@tson@@@input_archive@tson@@AEAAXW4archive_marker@de.c)
 *     ??$read_string_two_phase@Uansistring_tag@tson@@@input_archive@tson@@AEAAXW4archive_marker@details@1@AEAUansistring_tag@1@@Z @ 0x18013B9E0 (--$read_string_two_phase@Uansistring_tag@tson@@@input_archive@tson@@AEAAXW4archive_marker@detail.c)
 *     ??$read_string_two_phase@Ustring_tag@tson@@@input_archive@tson@@AEAAXW4archive_marker@details@1@AEAUstring_tag@1@@Z @ 0x18013BA84 (--$read_string_two_phase@Ustring_tag@tson@@@input_archive@tson@@AEAAXW4archive_marker@details@1@.c)
 *     ?startNode@input_archive@tson@@QEAAXXZ @ 0x180145DC4 (-startNode@input_archive@tson@@QEAAXXZ.c)
 * Callees:
 *     ?advance@read_buffer@tson@@QEAAPEAEXZ @ 0x180143BE4 (-advance@read_buffer@tson@@QEAAPEAEXZ.c)
 *     memcmp_0 @ 0x18015145B (memcmp_0.c)
 */

char __fastcall tson::input_archive::search(tson::input_archive *this)
{
  const char *v1; // r10
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rcx
  char *v6; // rdx
  unsigned __int64 v7; // r9
  char v8; // al
  unsigned __int8 v10; // al
  unsigned __int64 v11; // r8

  v1 = (const char *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  *((_BYTE *)this + 25) = 0;
  v3 = *((_QWORD *)this + 17);
  if ( v3 )
  {
    v4 = 4 * v3;
  }
  else
  {
    *((_BYTE *)this + 32) = 1;
    v4 = 4LL;
  }
  if ( *(_DWORD *)((char *)this + v4 + 32) != 1 )
  {
    v5 = *(_QWORD *)this;
    v6 = *(char **)(v5 + 8);
    v7 = *(_QWORD *)(v5 + 16);
    if ( (unsigned __int64)v6 >= v7 )
      v8 = 0;
    else
      v8 = *v6;
    if ( v8 == 6 )
      goto LABEL_11;
    if ( (unsigned __int8)(v8 - 7) <= 1u )
    {
      *((_BYTE *)this + 25) = 1;
LABEL_11:
      tson::read_buffer::advance((tson::read_buffer *)v5);
      return 0;
    }
    if ( v1 )
    {
      v10 = *((_BYTE *)this + 24);
    }
    else
    {
      *((_BYTE *)this + 24) = 1;
      v1 = "-";
      v6 = *(char **)(v5 + 8);
      v10 = 1;
      v7 = *(_QWORD *)(v5 + 16);
    }
    v11 = (unsigned __int64)&v6[v10 + 2];
    if ( v11 > v7 )
    {
      *(_BYTE *)(v5 + 24) = 1;
      v6 = 0LL;
    }
    else
    {
      *(_QWORD *)(v5 + 8) = v11;
    }
    if ( v6 )
    {
      if ( *v6 != 5 && *((int *)this + 2) >= 0 )
        *((_DWORD *)this + 2) = -2147023267;
      if ( (v6[1] != *((_BYTE *)this + 24) || memcmp_0(v1, v6 + 2, *((unsigned __int8 *)this + 24)))
        && *((int *)this + 2) >= 0 )
      {
        *((_DWORD *)this + 2) = -2147023092;
      }
    }
  }
  return 1;
}

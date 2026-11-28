/*
 * XREFs of ?buffer_to_blob@cloud_store@wil@@CG?AVblob@bond@@ABV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@@Z @ 0x1029F50E
 * Callers:
 *     ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CG?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x10297612 (--$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CG-AV-$cloud_store_.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??1?$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x1012FF7D (--1-$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_po.c)
 *     ??$query@UIBufferByteAccess@Streams@Storage@Windows@@@?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QBE?AV?$com_ptr_t@UIBufferByteAccess@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@XZ @ 0x101406AD (--$query@UIBufferByteAccess@Streams@Storage@Windows@@@-$com_ptr_t@UIBuffer@Streams@Storage@Windo.c)
 *     ??$?0$$CBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@?$shared_ptr@$$CBD@boost@@QAE@PBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@Z @ 0x10293465 (--$-0$$CBDU-$deleter@V-$shared_ptr@$$CBD@std@@@blob@bond@@@-$shared_ptr@$$CBD@boost@@QAE@PBDU-$d.c)
 *     ??$?0$$CBDVBufferDeleter@cloud_store@wil@@@?$shared_ptr@$$CBD@std@@QAE@PBDVBufferDeleter@cloud_store@wil@@@Z @ 0x102934DD (--$-0$$CBDVBufferDeleter@cloud_store@wil@@@-$shared_ptr@$$CBD@std@@QAE@PBDVBufferDeleter@cloud_s.c)
 */

_DWORD *__fastcall wil::cloud_store::buffer_to_blob(_DWORD *a1, _DWORD *a2)
{
  _DWORD *v2; // ebx
  void *v4; // eax
  void *v5; // ecx
  std::_Ref_count_base *v6; // ebx
  int v7; // eax
  int v8; // eax
  std::_Ref_count_base *v9; // ecx
  int v11; // [esp-4h] [ebp-3Ch]
  unsigned int v12; // [esp+0h] [ebp-38h]
  const char *v13; // [esp+4h] [ebp-34h]
  int v14; // [esp+8h] [ebp-30h]
  int v15; // [esp+10h] [ebp-28h] BYREF
  std::_Ref_count_base *v16; // [esp+14h] [ebp-24h]
  _DWORD *v17; // [esp+18h] [ebp-20h]
  int v18; // [esp+1Ch] [ebp-1Ch]
  _DWORD *v19; // [esp+20h] [ebp-18h] BYREF
  int v20; // [esp+24h] [ebp-14h] BYREF
  int v21[3]; // [esp+28h] [ebp-10h] BYREF
  int v22; // [esp+34h] [ebp-4h]
  void *retaddr; // [esp+3Ch] [ebp+4h]

  v2 = a2;
  v17 = a1;
  v4 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD **))(*(_DWORD *)*a2 + 28))(
                 *(_DWORD *)(*(_DWORD *)*a2 + 28),
                 *a2,
                 &v19);
  v5 = retaddr;
  if ( (int)v4 >= 0 )
    goto LABEL_3;
  do
  {
    wil::details::in1diag3::_Throw_Hr(
      v5,
      (wil::details::in1diag3 *)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      v4,
      v12,
      v13,
      v14);
LABEL_3:
    wil::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy>::query<Windows::Storage::Streams::IBufferByteAccess>(
      v2,
      v21);
    v2 = 0;
    v22 = 0;
    v4 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v21[0] + 12))(
                   *(_DWORD *)(*(_DWORD *)v21[0] + 12),
                   v21[0],
                   &v20);
    v5 = retaddr;
  }
  while ( (int)v4 < 0 );
  v11 = v21[0];
  if ( v21[0] )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v21[0] + 4))(*(_DWORD *)(*(_DWORD *)v21[0] + 4), v21[0]);
  std::shared_ptr<char const>::shared_ptr<char const>(&v15, v20, v11);
  LOBYTE(v22) = 1;
  v17 = v19;
  v6 = v16;
  v7 = v15;
  v18 = v15;
  if ( v16 )
    _InterlockedIncrement((volatile signed __int32 *)v16 + 1);
  boost::shared_ptr<char const>::shared_ptr<char const>(a1, v15, v7, v6);
  v8 = *a1;
  LOBYTE(v22) = 0;
  v9 = v16;
  a1[2] = v8;
  a1[3] = v17;
  if ( v9 )
    std::_Ref_count_base::_Decref(v9);
  wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>(v21);
  return a1;
}

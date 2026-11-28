/*
 * XREFs of ?RenderCustom@UtcJsonRenderer@@EEAAXAEAV?$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z @ 0x180116810
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18002CB30 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??$?0_J@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_J@Z @ 0x18004CDA0 (--$-0_J@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?append@?$PodVector@D@JsonInternal@@QEAAXPEBDI@Z @ 0x180116900 (-append@-$PodVector@D@JsonInternal@@QEAAXPEBDI@Z.c)
 *     ?EncodeBinaryToBase64A@String@Utils@Diagnostics@Microsoft@@SAJV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18011695C (-EncodeBinaryToBase64A@String@Utils@Diagnostics@Microsoft@@SAJV-$span@$$CBW4byte@gsl@@$0-0@gsl@@.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall UtcJsonRenderer::RenderCustom(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // r9
  char **v7; // rdx
  __int64 v8; // r9
  __int128 v9; // [rsp+20h] [rbp-40h] BYREF
  char *v10[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v11; // [rsp+40h] [rbp-20h]
  unsigned __int64 v12; // [rsp+48h] [rbp-18h]

  v4 = **(_QWORD **)a3 + 4LL * *(unsigned int *)(a3 + 8);
  if ( *(_BYTE *)(v4 + 7) == 1 )
  {
    gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
      (__int64 *)&v9,
      v4 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v4 + 4) & 0xFFFFFF) + 15) >> 2),
      *(unsigned int *)(v4 + 8));
    v11 = 0LL;
    v12 = 15LL;
    LOBYTE(v10[0]) = 0;
    Microsoft::Diagnostics::Utils::String::EncodeBinaryToBase64A(&v9, v10);
    JsonInternal::PodVector<char>::append(a2, "\"", 1LL, v5);
    v7 = v10;
    if ( v12 >= 0x10 )
      v7 = (char **)v10[0];
    JsonInternal::PodVector<char>::append(a2, v7, (unsigned int)v11, v6);
    JsonInternal::PodVector<char>::append(a2, "\"", 1LL, v8);
    std::string::_Tidy_deallocate(v10);
  }
}

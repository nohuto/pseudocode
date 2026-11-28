/*
 * XREFs of ?wnf_query_nothrow@wil@@YGJABU_WNF_STATE_NAME@@PA_NPAXIPAIPAUWNF_CHANGE_STAMP_STRUCT@1@@Z @ 0x69AD0698
 * Callers:
 *     ?PublishDeviceIDWnf@@YGJPBG0@Z @ 0x69ACC3EC (-PublishDeviceIDWnf@@YGJPBG0@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YGJPAXIPBDJ@Z @ 0x69A601C8 (-Return_NtStatus@in1diag3@details@wil@@YGJPAXIPBDJ@Z.c)
 */

int __userpurge wil::wnf_query_nothrow@<eax>(
        bool *a1@<edx>,
        PVOID Buffer,
        const struct _WNF_STATE_NAME *a3,
        bool *a4,
        void *a5,
        unsigned int a6,
        unsigned int *a7,
        struct wil::WNF_CHANGE_STAMP_STRUCT *a8)
{
  void *v9; // eax
  unsigned int v11; // [esp-18h] [ebp-2Ch]
  const char *v12; // [esp-14h] [ebp-28h]
  int v13; // [esp-10h] [ebp-24h]
  ULONG ChangeStamp; // [esp+8h] [ebp-Ch] BYREF
  ULONG BufferSize; // [esp+Ch] [ebp-8h] BYREF
  void *retaddr; // [esp+18h] [ebp+4h]

  BufferSize = 1024;
  *a1 = 0;
  *(_DWORD *)a4 = 0;
  v9 = (void *)NtQueryWnfStateData(&WNF_SHEL_LATEST_CONNECTED_AUTOPLAY_DEVICE, 0, 0, &ChangeStamp, Buffer, &BufferSize);
  if ( (int)v9 < 0 )
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
             v9,
             v11,
             v12,
             v13);
  *a1 = ChangeStamp != 0;
  *(_DWORD *)a4 = BufferSize;
  return 0;
}

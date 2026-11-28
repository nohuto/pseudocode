/*
 * XREFs of ?SetServiceProvider@TouchpadVolumeGestureHandler@@UEAAJPEAUIServiceProvider@@@Z @ 0x180025F50
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TouchpadVolumeGestureHandler::SetServiceProvider(
        TouchpadVolumeGestureHandler *this,
        struct IServiceProvider *a2)
{
  _QWORD *v2; // rbx
  __int64 v4; // rcx
  int v6; // ebx
  __int64 v7; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (_QWORD *)((char *)this + 24);
  v4 = *((_QWORD *)this + 3);
  if ( !a2 )
  {
    if ( v4 )
    {
      *v2 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    v10 = *((_QWORD *)this + 5);
    if ( v10 )
    {
      *((_QWORD *)this + 5) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    return 0LL;
  }
  if ( v4 )
  {
    *v2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, _QWORD *))a2->QueryService)(
         a2,
         &GUID_41f9d2fb_7834_4ab6_8b1b_73e74064b465,
         &GUID_41f9d2fb_7834_4ab6_8b1b_73e74064b465,
         v2);
  if ( v6 < 0 )
  {
    v9 = 63LL;
  }
  else
  {
    v7 = *((_QWORD *)this + 5);
    if ( v7 )
    {
      *((_QWORD *)this + 5) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
           a2,
           &SID_TouchpadSettingsManager,
           &GUID_6cde4e33_661a_4801_8f97_e9ff66c2443a,
           (char *)this + 40);
    if ( v6 >= 0 )
      return 0LL;
    v9 = 64LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (unsigned int)"shell\\twinui\\touchpadactions\\lib\\touchpadvolumegesturehandler.cpp",
    (const char *)(unsigned int)v6,
    v11);
  return (unsigned int)v6;
}

/*
 * XREFs of ?ProfferService@AgileProfferServiceImpl@@UAGJABU_GUID@@PAUIServiceProvider@@PAK@Z @ 0x10100AB0
 * Callers:
 *     ?PublishServices@CLayoutManager@@UAGJPAUIServiceProvider@@PAUIProfferService@@@Z @ 0x10100310 (-PublishServices@CLayoutManager@@UAGJPAUIServiceProvider@@PAUIProfferService@@@Z.c)
 *     ?PublishServices@CImmersiveShellComponent@@UAGJPAUIServiceProvider@@PAUIProfferService@@@Z @ 0x101008C0 (-PublishServices@CImmersiveShellComponent@@UAGJPAUIServiceProvider@@PAUIProfferService@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??1?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QAE@XZ @ 0x10100C3F (--1-$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QAE@XZ.c)
 *     ?push_back@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@QAEX$$QAUServiceItem@AgileProfferServiceImpl@@@Z @ 0x10100C4A (-push_back@-$vector@UServiceItem@AgileProfferServiceImpl@@V-$allocator@UServiceItem@AgileProffer.c)
 *     ??$com_agile_query@AAPAUIServiceProvider@@@wil@@YG?AV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@0@AAPAUIServiceProvider@@W4AgileReferenceOptions@@@Z @ 0x10100CA7 (--$com_agile_query@AAPAUIServiceProvider@@@wil@@YG-AV-$com_ptr_t@UIAgileReference@@Uerr_exceptio.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_catch_GS @ 0x10126A58 (__EH_epilog3_catch_GS.c)
 *     __EH_prolog3_catch_GS @ 0x10126B06 (__EH_prolog3_catch_GS.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 */

int __stdcall AgileProfferServiceImpl::ProfferService(
        AgileProfferServiceImpl *this,
        const struct _GUID *a2,
        struct IServiceProvider *a3,
        unsigned int *a4)
{
  int *v4; // eax
  int v5; // ecx
  int v7; // [esp+14h] [ebp-3Ch]
  void (__stdcall *v8)(PSRWLOCK); // [esp+1Ch] [ebp-34h] BYREF
  unsigned int *v9; // [esp+20h] [ebp-30h] BYREF
  struct _GUID v10; // [esp+24h] [ebp-2Ch] BYREF
  int v11; // [esp+34h] [ebp-1Ch]
  _DWORD v12[5]; // [esp+38h] [ebp-18h] BYREF
  int v13; // [esp+4Ch] [ebp-4h]

  v13 = 0;
  v9 = a4;
  *a4 = 0;
  memset(&v10, 0, sizeof(v10));
  v11 = 1;
  v12[0] = 0;
  LOBYTE(v13) = 1;
  v10 = *a2;
  v4 = (int *)wil::com_agile_query<IServiceProvider * &>(0);
  v5 = *v4;
  *v4 = 0;
  v12[0] = v5;
  if ( v7 )
    (*(void (__thiscall **)(_DWORD))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8));
  AcquireSRWLockExclusive((PSRWLOCK)this + 4);
  LOBYTE(v13) = 2;
  v11 = *((_DWORD *)this + 5);
  std::vector<AgileProfferServiceImpl::ServiceItem>::push_back(&v10);
  *v9 = (*((_DWORD *)this + 5))++;
  LOBYTE(v13) = 1;
  if ( this != (AgileProfferServiceImpl *)-16 )
  {
    v9 = (unsigned int *)((char *)this + 16);
    v8 = ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v8, &v9);
  }
  wil::com_ptr_t<IAgileReference,wil::err_exception_policy>::~com_ptr_t<IAgileReference,wil::err_exception_policy>(v12);
  return 0;
}

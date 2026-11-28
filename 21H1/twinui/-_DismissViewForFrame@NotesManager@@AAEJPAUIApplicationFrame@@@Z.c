/*
 * XREFs of ?_DismissViewForFrame@NotesManager@@AAEJPAUIApplicationFrame@@@Z @ 0x102F1C58
 * Callers:
 *     ?OnCommand@NotesManager@@EAGJPAUIApplicationFrame@@PBU_GUID@@K@Z @ 0x100D9180 (-OnCommand@NotesManager@@EAGJPAUIApplicationFrame@@PBU_GUID@@K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QAEAAV01@ABV01@@Z @ 0x101B7816 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QAEAAV01@ABV01@@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x101DB595 (-_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     wil::ResultFromException__lambda_432dd31b41a8d3b31f7b7dc9afe2d734___ @ 0x102DA754 (wil--ResultFromException__lambda_432dd31b41a8d3b31f7b7dc9afe2d734___.c)
 *     ?_RemoveFromPresentationRegistration@NotesManager@@AAEJABUViewInfo@1@@Z @ 0x102F73BA (-_RemoveFromPresentationRegistration@NotesManager@@AAEJABUViewInfo@1@@Z.c)
 *     ?_StartCloseApplication@NotesManager@@AAEJXZ @ 0x102F9ECC (-_StartCloseApplication@NotesManager@@AAEJXZ.c)
 */

int __thiscall NotesManager::_DismissViewForFrame(NotesManager *this, struct IApplicationFrame *a2)
{
  NotesManager *v2; // ebx
  RTL_SRWLOCK *v3; // edi
  int *v4; // eax
  int *v5; // edi
  int *v6; // ebx
  int started; // esi
  int v8; // edx
  struct ViewInfo *v9; // edx
  int v10; // eax
  struct ViewInfo *v11; // edi
  void *v12; // eax
  int (__thiscall *v13)(_DWORD, _DWORD, _DWORD); // ecx
  void *v14; // eax
  int v15; // edx
  void *v17; // [esp+0h] [ebp-54h]
  const char *v18; // [esp+4h] [ebp-50h]
  const char *v19; // [esp+8h] [ebp-4Ch]
  struct ViewInfo *v20; // [esp+28h] [ebp-2Ch] BYREF
  std::_Ref_count_base *v21; // [esp+2Ch] [ebp-28h]
  int *v22; // [esp+30h] [ebp-24h]
  NotesManager *v23; // [esp+34h] [ebp-20h]
  RTL_SRWLOCK *v24; // [esp+3Ch] [ebp-18h]
  int *v25; // [esp+40h] [ebp-14h]
  signed __int8 v26; // [esp+46h] [ebp-Eh]
  bool v27; // [esp+47h] [ebp-Dh]
  int v28; // [esp+50h] [ebp-4h]
  void *retaddr; // [esp+58h] [ebp+4h]

  v2 = this;
  v23 = this;
  v26 = _InterlockedOr8((volatile signed __int8 *)this + 116, 0);
  v27 = v26 != 0;
  v20 = 0;
  v21 = 0;
  v28 = 2;
  v3 = (RTL_SRWLOCK *)((char *)this + 200);
  v24 = (RTL_SRWLOCK *)((char *)this + 200);
  AcquireSRWLockExclusive((PSRWLOCK)this + 50);
  v4 = (int *)*((_DWORD *)v2 + 52);
  if ( v4 != *((int **)v2 + 53) )
  {
    v5 = (int *)*((_DWORD *)v2 + 52);
    v6 = (int *)*((_DWORD *)v2 + 53);
    do
    {
      if ( (*(int (__thiscall **)(_DWORD, _DWORD, struct IApplicationFrame *))(**(_DWORD **)(*v5 + 12) + 12))(
             *(_DWORD *)(**(_DWORD **)(*v5 + 12) + 12),
             *(_DWORD *)(*v5 + 12),
             a2) == 1 )
        break;
      v5 += 2;
    }
    while ( v5 != v6 );
    v2 = v23;
    v25 = v5;
    v3 = v24;
    v4 = v25;
  }
  v22 = v4;
  if ( v4 == *((int **)v2 + 53) )
  {
    started = -2147023728;
    v8 = 3990;
  }
  else
  {
    std::shared_ptr<NotesManager::ViewInfo>::operator=(&v20, v4);
    v9 = v20;
    if ( _InterlockedOr8((volatile signed __int8 *)v20, 0) )
    {
      started = 0;
      goto LABEL_13;
    }
    *(_BYTE *)v9 = 1;
    started = wil::ResultFromException__lambda_432dd31b41a8d3b31f7b7dc9afe2d734___();
    if ( started >= 0 )
    {
      LOBYTE(v28) = 1;
      if ( v3 )
        ReleaseSRWLockExclusive(v3);
      v27 = 0;
      AcquireSRWLockExclusive((PSRWLOCK)v2 + 69);
      v10 = *((_DWORD *)v2 + 70);
      if ( v10 )
      {
        v11 = v20;
        if ( v10 != *((_DWORD *)v20 + 3) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v17,
            (unsigned int)v18,
            v19);
        Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)v2 + 70);
      }
      else
      {
        v11 = v20;
        if ( !v26 )
          v27 = 1;
      }
      if ( v2 != (NotesManager *)-276 )
        ReleaseSRWLockExclusive((PSRWLOCK)v2 + 69);
      v12 = (void *)NotesManager::_RemoveFromPresentationRegistration(v2, v11);
      if ( (int)v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v12,
          (unsigned int)v17,
          v18,
          (int)v19);
      v13 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)v2 + 72) + 16);
      v14 = (void *)v13(v13, *((_DWORD *)v2 + 72), *((_DWORD *)v20 + 3));
      if ( (int)v14 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v14,
          (unsigned int)v17,
          v18,
          (int)v19);
      started = (*(int (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)v20 + 2) + 196))(
                  *(_DWORD *)(**((_DWORD **)v20 + 2) + 196),
                  *((_DWORD *)v20 + 2),
                  1);
      if ( started >= 0 )
      {
        if ( !v27 || (started = NotesManager::_StartCloseApplication(v2), started >= 0) )
        {
          started = 0;
          goto LABEL_36;
        }
        v15 = 4042;
      }
      else
      {
        v15 = 4031;
      }
      wil::details::in1diag3::Return_Hr(
        v15,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (void *)started,
        (unsigned int)v17,
        v18,
        (int)v19);
      goto LABEL_36;
    }
    v8 = 4005;
  }
  wil::details::in1diag3::Return_Hr(
    v8,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (void *)started,
    (unsigned int)v17,
    v18,
    (int)v19);
  v3 = v24;
LABEL_13:
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
LABEL_36:
  v28 = -1;
  if ( v21 )
    std::_Ref_count_base::_Decref(v21);
  return started;
}

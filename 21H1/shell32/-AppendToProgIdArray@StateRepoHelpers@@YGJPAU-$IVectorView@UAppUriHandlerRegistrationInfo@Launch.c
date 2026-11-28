/*
 * XREFs of ?AppendToProgIdArray@StateRepoHelpers@@YGJPAU?$IVectorView@UAppUriHandlerRegistrationInfo@Launch@Internal@System@Windows@@@Collections@Foundation@Windows@@AAVCProgidArray@@@Z @ 0x69A6DC89
 * Callers:
 *     ?EnumerateProgIdsForAppUriAssociations@StateRepoHelpers@@YGJPBGAAVCProgidArray@@@Z @ 0x69A6DEF6 (-EnumerateProgIdsForAppUriAssociations@StateRepoHelpers@@YGJPBGAAVCProgidArray@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InitUrlAssoc@CProgidArray@@QAEJPBG@Z @ 0x69907D6D (-InitUrlAssoc@CProgidArray@@QAEJPBG@Z.c)
 *     ?FindOrAdd@CProgidArray@@QAEPBGPBG@Z @ 0x69926351 (-FindOrAdd@CProgidArray@@QAEPBGPBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void *__fastcall StateRepoHelpers::AppendToProgIdArray(int *a1, CProgidArray *this)
{
  int v2; // eax
  void *v4; // eax
  void *v5; // esi
  int v7; // edi
  void *inited; // eax
  unsigned __int16 *StringRawBuffer; // eax
  unsigned int v10; // [esp+0h] [ebp-20h]
  const char *v11; // [esp+4h] [ebp-1Ch]
  int v12; // [esp+8h] [ebp-18h]
  int *StackCookie; // [esp+Ch] [ebp-14h]
  uintptr_t StackCookie_4; // [esp+10h] [ebp-10h] BYREF
  HSTRING string; // [esp+14h] [ebp-Ch]
  unsigned int v16; // [esp+18h] [ebp-8h] BYREF

  v2 = *a1;
  v16 = 0;
  StackCookie = a1;
  v4 = (void *)(*(int (__thiscall **)(_DWORD, int *, unsigned int *))(v2 + 28))(*(_DWORD *)(v2 + 28), a1, &v16);
  v5 = v4;
  if ( (int)v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
      v4,
      v10,
      v11,
      v12);
    return v5;
  }
  if ( v16 )
  {
    v7 = 0;
    while ( 1 )
    {
      inited = (void *)(*(int (__thiscall **)(_DWORD, int *, int, uintptr_t *))(*StackCookie + 24))(
                         *(_DWORD *)(*StackCookie + 24),
                         StackCookie,
                         v7,
                         &StackCookie_4);
      v5 = inited;
      if ( (int)inited < 0 )
        break;
      StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(string, 0);
      if ( v7 )
      {
        CProgidArray::FindOrAdd(this, StringRawBuffer);
      }
      else
      {
        inited = (void *)CProgidArray::InitUrlAssoc(this, StringRawBuffer);
        v5 = inited;
        if ( (int)inited < 0 )
          break;
      }
      if ( ++v7 >= v16 )
        return 0;
    }
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
      inited,
      v10,
      v11,
      v12);
    return v5;
  }
  return 0;
}

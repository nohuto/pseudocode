/*
 * XREFs of ?SetDefaultHandlerForAppUserModelId@CShellExperienceDispatcher@@UEAAJUEventRegistrationToken@@@Z @ 0x18003E320
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x180036898 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 */

__int64 __fastcall CShellExperienceDispatcher::SetDefaultHandlerForAppUserModelId(
        RTL_SRWLOCK *this,
        struct EventRegistrationToken a2)
{
  RTL_SRWLOCK *v2; // rbp
  HSTRING v4; // r8
  _QWORD *Ptr; // rdi
  _QWORD *v6; // rbx
  _QWORD *v7; // rsi
  unsigned int v8; // ebx
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = this + 17;
  AcquireSRWLockExclusive(this + 17);
  Ptr = this[6].Ptr;
  if ( Ptr == this[7].Ptr )
    goto LABEL_16;
  do
  {
    if ( Ptr[3] == a2.value )
      break;
    Ptr += 5;
  }
  while ( Ptr != this[7].Ptr );
  if ( Ptr == this[7].Ptr )
  {
LABEL_16:
    v8 = -2147319765;
    v10 = 527LL;
  }
  else
  {
    v6 = this[6].Ptr;
    v7 = this[7].Ptr;
    while ( 1 )
    {
      if ( v6 == v7 )
      {
        *((_BYTE *)Ptr + 32) = 1;
        v8 = 0;
        goto LABEL_11;
      }
      if ( v6[3] != Ptr[3]
        && *((_BYTE *)v6 + 32)
        && !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                            *(Microsoft::WRL::Wrappers::Details **)(v6[1] + 8LL),
                            *(HSTRING *)(Ptr[1] + 8LL),
                            v4) )
      {
        break;
      }
      v6 += 5;
    }
    v8 = -2147019873;
    v10 = 536LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
    (const char *)v8);
LABEL_11:
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return v8;
}

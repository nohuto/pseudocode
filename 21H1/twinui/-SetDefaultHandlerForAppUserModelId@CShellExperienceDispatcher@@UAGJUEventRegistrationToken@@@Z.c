/*
 * XREFs of ?SetDefaultHandlerForAppUserModelId@CShellExperienceDispatcher@@UAGJUEventRegistrationToken@@@Z @ 0x100F6900
 * Callers:
 *     <none>
 * Callees:
 *     ??8Wrappers@WRL@Microsoft@@YG_NABVHString@012@ABQAUHSTRING__@@@Z @ 0x1009C77D (--8Wrappers@WRL@Microsoft@@YG_NABVHString@012@ABQAUHSTRING__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

int __stdcall CShellExperienceDispatcher::SetDefaultHandlerForAppUserModelId(
        RTL_SRWLOCK *this,
        struct EventRegistrationToken a2)
{
  _QWORD *Ptr; // edi
  int v3; // esi
  int v4; // edx
  _DWORD *v5; // esi
  _DWORD *v6; // ebx
  unsigned int v8; // [esp+0h] [ebp-1Ch]
  const char *v9; // [esp+4h] [ebp-18h]
  int v10; // [esp+8h] [ebp-14h]
  void (__stdcall *v11)(PSRWLOCK); // [esp+10h] [ebp-Ch] BYREF
  RTL_SRWLOCK *v12; // [esp+14h] [ebp-8h] BYREF
  RTL_SRWLOCK *v13; // [esp+18h] [ebp-4h]
  int retaddr; // [esp+20h] [ebp+4h]

  v13 = this + 19;
  AcquireSRWLockExclusive(this + 19);
  Ptr = this[6].Ptr;
  if ( Ptr == this[7].Ptr )
    goto LABEL_5;
  do
  {
    if ( Ptr[2] == a2.value )
      break;
    Ptr += 4;
  }
  while ( Ptr != this[7].Ptr );
  if ( Ptr == this[7].Ptr )
  {
LABEL_5:
    v3 = -2147319765;
    v4 = 527;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      v4,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\l"
                                "ib\\shellexperiencedispatcher.cpp",
      (void *)v3,
      v8,
      v9,
      v10);
  }
  else
  {
    v5 = this[6].Ptr;
    v6 = this[7].Ptr;
    while ( v5 != v6 )
    {
      if ( (v5[4] != *((_DWORD *)Ptr + 4) || v5[5] != *((_DWORD *)Ptr + 5))
        && *((_BYTE *)v5 + 24)
        && (unsigned __int8)Microsoft::WRL::Wrappers::operator==(v5[1] + 8, *((_DWORD *)Ptr + 1) + 8) )
      {
        v3 = -2147019873;
        v4 = 536;
        goto LABEL_14;
      }
      v5 += 8;
    }
    *((_BYTE *)Ptr + 24) = 1;
    v3 = 0;
  }
  if ( v13 )
  {
    v11 = ReleaseSRWLockExclusive;
    v12 = v13;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v11, &v12);
  }
  return v3;
}

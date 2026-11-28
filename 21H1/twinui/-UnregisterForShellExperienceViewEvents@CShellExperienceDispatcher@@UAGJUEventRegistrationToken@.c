/*
 * XREFs of ?UnregisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UAGJUEventRegistrationToken@@@Z @ 0x1019E7F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     wil::ResultFromException__lambda_abc5f6e4a1d9861ac69ff0c0f33b38ad___ @ 0x1019D005 (wil--ResultFromException__lambda_abc5f6e4a1d9861ac69ff0c0f33b38ad___.c)
 */

int __stdcall CShellExperienceDispatcher::UnregisterForShellExperienceViewEvents(
        CShellExperienceDispatcher *this,
        struct EventRegistrationToken a2)
{
  int v2; // esi
  int i; // eax
  int v4; // edx
  unsigned int v6; // [esp+0h] [ebp-20h]
  const char *v7; // [esp+4h] [ebp-1Ch]
  int v8; // [esp+8h] [ebp-18h]
  _DWORD *v9[2]; // [esp+Ch] [ebp-14h] BYREF
  void (__stdcall *v10)(PSRWLOCK); // [esp+14h] [ebp-Ch] BYREF
  char *v11; // [esp+18h] [ebp-8h] BYREF
  int v12; // [esp+1Ch] [ebp-4h] BYREF
  int retaddr; // [esp+24h] [ebp+4h]

  AcquireSRWLockExclusive((PSRWLOCK)this + 20);
  v2 = 0;
  if ( *((_DWORD *)this + 16) )
  {
    for ( i = *((_DWORD *)this + 7); i != *((_DWORD *)this + 8); i += 32 )
    {
      if ( *(_QWORD *)(i + 16) == a2.value )
        break;
    }
    v12 = i;
    if ( i == *((_DWORD *)this + 8) )
    {
      v2 = -2147319765;
      v4 = 495;
    }
    else
    {
      v9[0] = (_DWORD *)((char *)this - 80);
      v9[1] = &v12;
      v2 = wil::ResultFromException__lambda_abc5f6e4a1d9861ac69ff0c0f33b38ad___(v9);
      if ( v2 >= 0 )
        goto LABEL_10;
      v4 = 500;
    }
    wil::details::in1diag3::Return_Hr(
      v4,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\l"
                                "ib\\shellexperiencedispatcher.cpp",
      (void *)v2,
      v6,
      v7,
      v8);
  }
LABEL_10:
  if ( this != (CShellExperienceDispatcher *)-80 )
  {
    v10 = ReleaseSRWLockExclusive;
    v11 = (char *)this + 80;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v10, &v11);
  }
  return v2;
}

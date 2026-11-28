/*
 * XREFs of ?ForEachEnabledExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@YGJPAUHSTRING__@@ABV?$function@$$A6GJPBVExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@_NPA_N@Z@wistd@@@Z @ 0x102145F8
 * Callers:
 *     ?TryLookupExtensionPointImplementationAcid@Details@PlatformExtensions@Internal@Windows@@YGJPAUHSTRING__@@PAGIPBU_GUID@@@Z @ 0x1021610F (-TryLookupExtensionPointImplementationAcid@Details@PlatformExtensions@Internal@Windows@@YGJPAUHS.c)
 *     ?TryLookupExtensionAcidWithExtensionClass@Details@PlatformExtensions@Internal@Windows@@YGJPAUHSTRING__@@0PAGI@Z @ 0x1021719A (-TryLookupExtensionAcidWithExtensionClass@Details@PlatformExtensions@Internal@Windows@@YGJPAUHST.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetExtensionRegistrationsForExtensionPoint@Details@PlatformExtensions@Internal@Windows@@YGJPAUHSTRING__@@PAV?$unique_ptr@VExtensionRegistrationCollection@Details@PlatformExtensions@Internal@Windows@@U?$default_delete@VExtensionRegistrationCollection@Details@PlatformExtensions@Internal@Windows@@@wistd@@@wistd@@@Z @ 0x102149A9 (-GetExtensionRegistrationsForExtensionPoint@Details@PlatformExtensions@Internal@Windows@@YGJPAUH.c)
 */

void *__fastcall Windows::Internal::PlatformExtensions::Details::ForEachEnabledExtensionRegistration(int a1, int a2)
{
  void *ExtensionRegistrationsForExtensionPoint; // ebx
  int v3; // edx
  int v4; // edi
  unsigned int v5; // ecx
  int v6; // ebx
  void (__thiscall ***v7)(_DWORD, int); // ebx
  void (__thiscall ***v9)(_DWORD, int); // ebx
  int v10; // edx
  void (__thiscall ***v11)(_DWORD, int); // edi
  unsigned int v12; // [esp+0h] [ebp-30h]
  const char *v13; // [esp+4h] [ebp-2Ch]
  int v14; // [esp+8h] [ebp-28h]
  void (__thiscall ***v15)(_DWORD, int); // [esp+Ch] [ebp-24h] BYREF
  char *v16; // [esp+10h] [ebp-20h] BYREF
  int v17; // [esp+14h] [ebp-1Ch]
  unsigned int v18; // [esp+18h] [ebp-18h] BYREF
  unsigned int v19; // [esp+1Ch] [ebp-14h]
  int v20; // [esp+20h] [ebp-10h] BYREF
  void (__thiscall ***v21)(_DWORD, int); // [esp+24h] [ebp-Ch] BYREF
  char v22; // [esp+2Bh] [ebp-5h] BYREF
  char v23[4]; // [esp+2Ch] [ebp-4h] BYREF
  int retaddr; // [esp+34h] [ebp+4h]

  v20 = 0;
  v17 = a2;
  ExtensionRegistrationsForExtensionPoint = (void *)Windows::Internal::PlatformExtensions::Details::GetExtensionRegistrationsForExtensionPoint(
                                                      a1,
                                                      &v20);
  if ( (int)ExtensionRegistrationsForExtensionPoint < 0 )
  {
    v3 = 333;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v3,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\platformextensiontools.h",
      ExtensionRegistrationsForExtensionPoint,
      v12,
      v13,
      v14);
    goto LABEL_26;
  }
  v4 = v20;
  ExtensionRegistrationsForExtensionPoint = (void *)(*(int (__thiscall **)(int, unsigned int *))(*(_DWORD *)v20 + 4))(
                                                      v20,
                                                      &v18);
  if ( (int)ExtensionRegistrationsForExtensionPoint < 0 )
  {
    v3 = 336;
    goto LABEL_5;
  }
  v5 = 0;
  v19 = 0;
  if ( !v18 )
  {
LABEL_15:
    ExtensionRegistrationsForExtensionPoint = 0;
    goto LABEL_16;
  }
  while ( 1 )
  {
    v21 = 0;
    ExtensionRegistrationsForExtensionPoint = (void *)(*(int (__thiscall **)(int, unsigned int, void (__thiscall ****)(_DWORD, int)))(*(_DWORD *)v4 + 8))(
                                                        v4,
                                                        v5,
                                                        &v21);
    if ( (int)ExtensionRegistrationsForExtensionPoint < 0 )
      break;
    if ( !((unsigned __int8 (__thiscall *)(void (__thiscall ***)(_DWORD, int)))(*v21)[1])(v21) )
    {
      ((void (__thiscall *)(void (__thiscall ***)(_DWORD, int)))(*v21)[5])(v21);
      v23[0] = 0;
      v16 = &v22;
      v15 = v21;
      v6 = *(_DWORD *)(v17 + 64);
      if ( !v6 )
        __fastfail(7u);
      ExtensionRegistrationsForExtensionPoint = (void *)(*(int (__thiscall **)(int, void (__thiscall ****)(_DWORD, int), char *, char **))(*(_DWORD *)v6 + 16))(
                                                          v6,
                                                          &v15,
                                                          v23,
                                                          &v16);
      if ( (int)ExtensionRegistrationsForExtensionPoint < 0 )
      {
        v10 = 370;
        goto LABEL_24;
      }
      if ( !v22 )
      {
        v9 = v21;
        v21 = 0;
        if ( v9 )
          (**v9)(v9, 1);
        goto LABEL_15;
      }
    }
    v7 = v21;
    v21 = 0;
    if ( v7 )
      (**v7)(v7, 1);
    v5 = v19 + 1;
    v19 = v5;
    if ( v5 >= v18 )
      goto LABEL_15;
  }
  v10 = 346;
LABEL_24:
  wil::details::in1diag3::Return_Hr(
    v10,
    retaddr,
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\platformextensiontools.h",
    ExtensionRegistrationsForExtensionPoint,
    v12,
    v13,
    v14);
  v11 = v21;
  v21 = 0;
  if ( v11 )
    (**v11)(v11, 1);
LABEL_26:
  v4 = v20;
LABEL_16:
  if ( v4 )
    (**(void (__thiscall ***)(int, int))v4)(v4, 1);
  return ExtensionRegistrationsForExtensionPoint;
}

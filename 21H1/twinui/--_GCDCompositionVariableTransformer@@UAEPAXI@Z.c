/*
 * XREFs of ??_GCDCompositionVariableTransformer@@UAEPAXI@Z @ 0x100DD7C0
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDCompositionAnimation@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100DD750 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDCompositionAni.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

CDCompositionVariableTransformer *__thiscall CDCompositionVariableTransformer::`scalar deleting destructor'(
        CDCompositionVariableTransformer *this,
        char a2)
{
  int v3; // ecx

  v3 = *((_DWORD *)this + 5);
  if ( v3 )
  {
    *((_DWORD *)this + 5) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  *((_DWORD *)this + 2) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

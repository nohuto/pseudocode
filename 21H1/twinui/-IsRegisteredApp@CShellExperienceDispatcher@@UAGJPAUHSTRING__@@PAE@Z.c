/*
 * XREFs of ?IsRegisteredApp@CShellExperienceDispatcher@@UAGJPAUHSTRING__@@PAE@Z @ 0x1009C710
 * Callers:
 *     <none>
 * Callees:
 *     ??8Wrappers@WRL@Microsoft@@YG_NABVHString@012@ABQAUHSTRING__@@@Z @ 0x1009C77D (--8Wrappers@WRL@Microsoft@@YG_NABVHString@012@ABQAUHSTRING__@@@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

int __stdcall CShellExperienceDispatcher::IsRegisteredApp(RTL_SRWLOCK *this, HSTRING a2, bool *a3)
{
  RTL_SRWLOCK *v3; // ebx
  _DWORD *Ptr; // esi
  _DWORD *v5; // ebx
  void (__stdcall *v7)(PSRWLOCK); // [esp+Ch] [ebp-8h] BYREF
  RTL_SRWLOCK *v8; // [esp+10h] [ebp-4h] BYREF

  v3 = this + 20;
  AcquireSRWLockShared(this + 20);
  Ptr = this[7].Ptr;
  if ( Ptr != this[8].Ptr )
  {
    v5 = this[8].Ptr;
    do
    {
      if ( (unsigned __int8)Microsoft::WRL::Wrappers::operator==(Ptr[1] + 8, &a2) )
        break;
      Ptr += 8;
    }
    while ( Ptr != v5 );
    v3 = this + 20;
  }
  *a3 = Ptr != this[8].Ptr;
  if ( v3 )
  {
    v8 = v3;
    v7 = ReleaseSRWLockShared;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v7, &v8);
  }
  return 0;
}

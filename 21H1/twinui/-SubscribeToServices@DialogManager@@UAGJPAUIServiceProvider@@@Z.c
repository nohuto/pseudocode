/*
 * XREFs of ?SubscribeToServices@DialogManager@@UAGJPAUIServiceProvider@@@Z @ 0x101243E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__stdcall DialogManager::SubscribeToServices(DialogManager *this, struct IServiceProvider *a2)
{
  _DWORD *v2; // edi
  int v3; // ecx
  void *v4; // eax
  void *v5; // esi
  unsigned int v7; // [esp+0h] [ebp-8h]
  const char *v8; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  v2 = (_DWORD *)((char *)this + 64);
  v3 = *((_DWORD *)this + 16);
  if ( v3 )
  {
    *v2 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  v4 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, int *, GUID *, _DWORD *))a2->QueryService)(
                 a2->QueryService,
                 a2,
                 dword_10039860,
                 &_GUID_0f9d5f79_22ef_4898_88f4_9b5c3ad2b5fe,
                 v2);
  v5 = v4;
  if ( (int)v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    32,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\dialogmanager\\lib\\dialogmanager.cpp",
    v4,
    v7,
    v8,
    savedregs);
  return v5;
}

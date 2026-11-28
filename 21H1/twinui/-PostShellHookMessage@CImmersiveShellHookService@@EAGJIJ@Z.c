/*
 * XREFs of ?PostShellHookMessage@CImmersiveShellHookService@@EAGJIJ@Z @ 0x100A3400
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     __allshl @ 0x10153BF0 (__allshl.c)
 */

int __stdcall CImmersiveShellHookService::PostShellHookMessage(CImmersiveShellHookService *this, WPARAM wParam)
{
  int v2; // esi
  WPARAM *p_wParam; // edx
  int *v4; // edi
  int v5; // ebx
  int v6; // ecx
  unsigned int v7; // edx
  HWND *v8; // ecx
  int (*v9)(CImmersiveWindowMessageService *__hidden, unsigned int, unsigned int, int); // esi
  UINT v11; // [esp-Ch] [ebp-24h]
  LPARAM v12; // [esp+0h] [ebp-18h]
  int v13; // [esp+Ch] [ebp-Ch]
  int v14; // [esp+10h] [ebp-8h]
  WPARAM *v15; // [esp+14h] [ebp-4h]

  v2 = 0;
  v14 = 0;
  p_wParam = &wParam;
  v13 = 0;
  v4 = dword_10034838;
  v15 = &wParam;
  v5 = 0;
  do
  {
    v6 = v2 >> 2;
    if ( (unsigned int)(v2 >> 2) >= 0x2E )
      break;
    v7 = *(_DWORD *)p_wParam;
    if ( *v4 == v7 )
    {
      v14 |= 1LL << v6;
      ++v4;
      v13 |= (unsigned __int64)(1LL << v6) >> 32;
      v2 += 4;
LABEL_13:
      p_wParam = (WPARAM *)((char *)v15 + 4);
      v5 += 4;
      v15 = (WPARAM *)((char *)v15 + 4);
      continue;
    }
    if ( *v4 >= v7 )
      goto LABEL_13;
    p_wParam = v15;
    ++v4;
    v2 += 4;
  }
  while ( !(v5 >> 2) );
  if ( v13 & *((_DWORD *)this + 31) | v14 & *((_DWORD *)this + 30) )
  {
    v8 = (HWND *)*((_DWORD *)this + 38);
    if ( v8 )
    {
      v9 = (int (*)(CImmersiveWindowMessageService *__hidden, unsigned int, unsigned int, int))*((_DWORD *)*v8 + 6);
      v11 = *((_DWORD *)this + 28);
      if ( v9 == CImmersiveWindowMessageService::PostMessageW )
        PostMessageW(v8[21], v11, wParam, v12);
      else
        ((void (__thiscall *)(int (*)(CImmersiveWindowMessageService *__hidden, unsigned int, unsigned int, int), HWND *, UINT, _DWORD, _DWORD))v9)(
          v9,
          v8,
          v11,
          wParam,
          HIDWORD(wParam));
    }
  }
  return 0;
}

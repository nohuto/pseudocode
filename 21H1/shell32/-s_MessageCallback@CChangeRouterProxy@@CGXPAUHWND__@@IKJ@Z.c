/*
 * XREFs of ?s_MessageCallback@CChangeRouterProxy@@CGXPAUHWND__@@IKJ@Z @ 0x69946A80
 * Callers:
 *     <none>
 * Callees:
 *     ?_DeregisterCallback@CChangeRouterProxy@@AAEXKH@Z @ 0x69946D01 (-_DeregisterCallback@CChangeRouterProxy@@AAEXKH@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ??1CChangeRouterProxy@@AAE@XZ @ 0x6996B037 (--1CChangeRouterProxy@@AAE@XZ.c)
 *     ??_GCChangeRegistration@@QAEPAXI@Z @ 0x699709A0 (--_GCChangeRegistration@@QAEPAXI@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

void __stdcall CChangeRouterProxy::s_MessageCallback(HWND a1, unsigned int a2, DWORD *lpMem, int a4)
{
  DWORD *v4; // eax
  volatile signed __int32 *Value; // eax
  HDSA *v6; // esi
  int v7; // ecx
  int *v8; // ecx
  int v9; // ecx
  int v10; // eax
  _DWORD *ItemPtr; // edx
  int v12; // eax
  int v13; // [esp-4h] [ebp-18h]
  DWORD v14; // [esp+8h] [ebp-Ch]
  int v15; // [esp+Ch] [ebp-8h]
  int v16; // [esp+10h] [ebp-4h]

  if ( *(_DWORD *)Global_WindowsStorage_tlsChangeClientProxy() == -1
    || (v4 = (DWORD *)Global_WindowsStorage_tlsChangeClientProxy(),
        Value = (volatile signed __int32 *)TlsGetValue(*v4),
        (v6 = (HDSA *)Value) == 0) )
  {
    if ( a2 == 1025 && lpMem )
      CChangeRegistration::`scalar deleting destructor'((CChangeRegistration *)lpMem, (unsigned int)lpMem);
  }
  else
  {
    _InterlockedIncrement(Value);
    _InterlockedIncrement(Value);
    v7 = _InterlockedDecrement(Value);
    if ( !v7 )
    {
      CChangeRouterProxy::~CChangeRouterProxy((CChangeRouterProxy *)Value);
      operator delete(v6, (const struct std::nothrow_t *)0x20);
      v7 = v13;
    }
    if ( a2 == 1025 )
    {
      v8 = (int *)v6[2];
      v14 = lpMem[2];
      if ( v8 )
        v9 = *v8;
      else
        v9 = 0;
      v10 = 0;
      v15 = v9;
      v16 = 0;
      if ( v9 <= 0 )
      {
LABEL_14:
        ItemPtr = 0;
        v12 = -1;
      }
      else
      {
        while ( 1 )
        {
          ItemPtr = g_pfn_DSA_GetItemPtr(v6[2], v10);
          v12 = v16;
          if ( ItemPtr[3] == v14 )
            break;
          v10 = v16 + 1;
          v16 = v10;
          if ( v10 >= v15 )
            goto LABEL_14;
        }
      }
      if ( v12 != -1 && !*ItemPtr )
        *ItemPtr = (lpMem[2] == a4) + 1;
      if ( *lpMem )
        SHFreeShared((HANDLE)*lpMem, lpMem[1]);
      operator delete(lpMem, (const struct std::nothrow_t *)0xC);
    }
    else if ( a2 == 1026 )
    {
      CChangeRouterProxy::_DeregisterCallback((CChangeRouterProxy *)v6, (unsigned int)lpMem, v7);
    }
    if ( !_InterlockedDecrement((volatile signed __int32 *)v6) )
    {
      CChangeRouterProxy::~CChangeRouterProxy((CChangeRouterProxy *)v6);
      operator delete(v6, (const struct std::nothrow_t *)0x20);
    }
  }
}

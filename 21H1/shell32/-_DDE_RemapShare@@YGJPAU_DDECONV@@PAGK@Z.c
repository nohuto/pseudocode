/*
 * XREFs of ?_DDE_RemapShare@@YGJPAU_DDECONV@@PAGK@Z @ 0x69C70433
 * Callers:
 *     ?_DDE_EvaluateCommandLine@@YGJPAU_DDECONV@@PBG11PAPAG@Z @ 0x69C7014B (-_DDE_EvaluateCommandLine@@YGJPAU_DDECONV@@PBG11PAPAG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Path_ChangeUNCToDrive@@YGJPAGKG@Z @ 0x69C6FEBF (-Path_ChangeUNCToDrive@@YGJPAGKG@Z.c)
 *     ?PrivatePathStripToRoot@@YGHPAG@Z @ 0x69C6FF4B (-PrivatePathStripToRoot@@YGHPAG@Z.c)
 */

int __userpurge _DDE_RemapShare@<eax>(
        unsigned __int16 *a1@<edx>,
        int a2@<ecx>,
        struct _DDECONV *a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  unsigned __int16 *v7; // eax
  int v8; // esi
  unsigned int v10; // [esp+0h] [ebp-448h]
  unsigned int v11; // [esp+0h] [ebp-448h]
  const unsigned __int16 *v12; // [esp+4h] [ebp-444h]
  const unsigned __int16 *v13; // [esp+4h] [ebp-444h]
  _NETRESOURCEW NetResource; // [esp+Ch] [ebp-43Ch] BYREF
  DWORD Result; // [esp+2Ch] [ebp-41Ch] BYREF
  DWORD BufferSize; // [esp+30h] [ebp-418h] BYREF
  WCHAR AccessName[260]; // [esp+34h] [ebp-414h] BYREF
  WCHAR String1[260]; // [esp+23Ch] [ebp-20Ch] BYREF

  StringCchCopyW(260, (char *)String1, a1, v10, v12);
  PrivatePathStripToRoot(String1);
  if ( !lstrcmpiW(String1, (LPCWSTR)(a2 + 544)) )
  {
    v7 = (unsigned __int16 *)*(unsigned __int16 *)(a2 + 1064);
    return Path_ChangeUNCToDrive((va_list)a3, a1, v7, v11, (unsigned __int16)v13);
  }
  BufferSize = 260;
  NetResource.lpRemoteName = String1;
  NetResource.lpLocalName = 0;
  NetResource.lpProvider = 0;
  NetResource.dwType = 1;
  v8 = -2147467259;
  if ( !WNetUseConnectionW(0, &NetResource, 0, 0, 0x84u, AccessName, &BufferSize, &Result) )
  {
    v8 = StringCchCopyW(260, (char *)(a2 + 544), String1, v11, v13);
    if ( v8 >= 0 )
    {
      v7 = *(unsigned __int16 **)AccessName;
      *(_DWORD *)a2 |= 2u;
      *(_WORD *)(a2 + 1064) = (_WORD)v7;
      return Path_ChangeUNCToDrive((va_list)a3, a1, v7, v11, (unsigned __int16)v13);
    }
  }
  return v8;
}

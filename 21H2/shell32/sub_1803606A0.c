/*
 * XREFs of sub_1803606A0 @ 0x1803606A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_18035F77C @ 0x18035F77C (sub_18035F77C.c)
 *     sub_18035F978 @ 0x18035F978 (sub_18035F978.c)
 */

__int64 __fastcall sub_1803606A0(__int64 a1, __int64 a2, const WCHAR *a3, int a4, IUnknown *punk)
{
  signed int v9; // ebx
  _QWORD *v10; // rdi
  _QWORD *v11; // rax
  PWSTR v12; // rax
  signed int LastError; // eax

  v9 = -2147024882;
  v10 = sub_1800B8AC0(0x20uLL);
  if ( v10 )
  {
    v11 = sub_1800B8AC0(0x78uLL);
    if ( v11 )
    {
      v11[2] = 0LL;
      v11[3] = 0LL;
      v11[4] = 0LL;
      v11[5] = 0LL;
      v11[6] = 0LL;
      v11[9] = 0LL;
      v11[14] = 0LL;
      *v11 = &off_1805C3D80;
      *((_DWORD *)v11 + 2) = 1;
    }
    v10[2] = v11;
    if ( !v11 )
      goto LABEL_12;
    if ( (int)sub_18035F978((__int64)v11, a1) < 0 )
      goto LABEL_12;
    IUnknown_Set((IUnknown **)(v10[2] + 112LL), punk);
    *((_DWORD *)v10 + 6) = a4;
    *v10 = a2;
    v12 = StrDupW(a3);
    v10[1] = v12;
    if ( !v12 )
      goto LABEL_12;
    if ( (unsigned int)SHCORE_162(sub_180361620, v10, 0LL, 0LL, 0LL, 0LL, 24) )
      return 0;
    LastError = GetLastError();
    v9 = LastError;
    if ( LastError > 0 )
      v9 = (unsigned __int16)LastError | 0x80070000;
    if ( v9 < 0 )
LABEL_12:
      sub_18035F77C((HLOCAL *)v10);
  }
  return (unsigned int)v9;
}

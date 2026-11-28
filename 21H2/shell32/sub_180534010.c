/*
 * XREFs of sub_180534010 @ 0x180534010
 * Callers:
 *     sub_180533EE8 @ 0x180533EE8 (sub_180533EE8.c)
 * Callees:
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_18008A634 @ 0x18008A634 (sub_18008A634.c)
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180534010(ITEMIDLIST *Src, int **a2, __int64 a3, LPITEMIDLIST *a4)
{
  int v8; // ebx
  int *v9; // rcx
  __int64 v10; // rax
  int v11; // eax
  const ITEMIDLIST *v12; // rax
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF
  IShellFolder *psf; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v16[24]; // [rsp+40h] [rbp-28h] BYREF

  *a4 = 0LL;
  v8 = SHBindToObject(0LL, Src, 0LL, &stru_180622598, (void **)&psf);
  if ( v8 >= 0 )
  {
    v9 = *a2;
    if ( a3 )
    {
      v10 = sub_180049680(v9, 0LL);
      v8 = ((__int64 (__fastcall *)(IShellFolder *, __int64, __int64, LPVOID *))psf->lpVtbl[1].GetAttributesOf)(
             psf,
             v10,
             a3,
             &pv);
      if ( v8 >= 0 )
      {
        v8 = sub_18008A634(Src, (const ITEMIDLIST *)pv, a4);
        CoTaskMemFree(pv);
      }
    }
    else
    {
      if ( v9 )
        v11 = *v9;
      else
        v11 = 0;
      if ( v11 == 1 )
      {
        v12 = (const ITEMIDLIST *)sub_180049680(v9, 0LL);
        v8 = SHBindToObject(psf, v12, 0LL, &stru_180622598, &pv);
        if ( v8 >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(LPVOID, _BYTE *))(*(_QWORD *)pv + 200LL))(pv, v16);
          if ( v8 >= 0 )
            v8 = ((__int64 (__fastcall *)(IShellFolder *, _BYTE *, LPITEMIDLIST *))psf->lpVtbl[1].GetDisplayNameOf)(
                   psf,
                   v16,
                   a4);
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
        }
      }
      else
      {
        v8 = sub_1800358A8((char *)Src, a4);
      }
    }
    ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
  }
  return (unsigned int)v8;
}
